import streamlit as st
import os
import re

# --- PAGE CONFIG ---
st.set_page_config(
    page_title="C++ Complete Mastery",
    page_icon="🚀",
    layout="wide",
    initial_sidebar_state="expanded",
)

# --- THEME & STYLING ---
st.markdown("""
    <style>
    :root {
        --primary: #00d4ff;
        --secondary: #ff007f;
        --accent: #00ff88;
        --bg: #0e1117;
        --card-bg: #1e2130;
    }
    
    .main {
        background-color: var(--bg);
    }
    
    .stMarkdown h1 {
        color: var(--primary);
        font-family: 'Outfit', sans-serif;
        font-weight: 700;
        letter-spacing: -1px;
    }
    
    .stMarkdown h2 {
        color: var(--secondary);
    }
    
    .stMarkdown h3 {
        color: var(--accent);
    }
    
    .phase-card {
        background-color: var(--card-bg);
        padding: 25px;
        border-radius: 15px;
        border-left: 5px solid var(--primary);
        margin-bottom: 25px;
        box-shadow: 0 4px 15px rgba(0,0,0,0.3);
    }
    
    .topic-badge {
        background: linear-gradient(90deg, var(--primary), #0088ff);
        color: white;
        padding: 4px 12px;
        border-radius: 20px;
        font-size: 0.8rem;
        font-weight: bold;
    }
    
    .sidebar-title {
        font-size: 1.5rem;
        font-weight: 800;
        background: linear-gradient(45deg, var(--primary), var(--secondary));
        -webkit-background-clip: text;
        -webkit-text-fill-color: transparent;
        margin-bottom: 20px;
    }
    </style>
    """, unsafe_allow_html=True)

# --- HELPERS ---
def get_phases():
    phases = [d for d in os.listdir(".") if os.path.isdir(d) and d.startswith("Phase_")]
    phases.sort()
    return phases

def get_topics(phase_path):
    if not os.path.exists(phase_path):
        return []
    topics = [d for d in os.listdir(phase_path) if os.path.isdir(os.path.join(phase_path, d))]
    topics.sort()
    return topics

def load_file(path):
    try:
        with open(path, "r", encoding="utf-8") as f:
            return f.read()
    except:
        return None

# --- SIDEBAR ---
st.sidebar.markdown('<div class="sidebar-title">C++ MASTERY</div>', unsafe_allow_html=True)

phases = get_phases()
selected_phase = st.sidebar.selectbox("🗺️ Select Phase", phases, format_func=lambda x: x.replace("_", " ").title())

phase_path = os.path.join(".", selected_phase)
topics = get_topics(phase_path)

if topics:
    selected_topic = st.sidebar.radio("📚 Choose Topic", topics, format_func=lambda x: re.sub(r'^\d+_', '', x).replace("_", " ").title())
else:
    st.sidebar.info("No topics found in this phase yet.")
    selected_topic = None

st.sidebar.divider()
st.sidebar.caption("© 2026 Antigravity | Advanced Agentic Coding")

# --- MAIN CONTENT ---
if selected_topic:
    topic_path = os.path.join(phase_path, selected_topic)
    
    # Title Section
    clean_topic_name = re.sub(r'^\d+_', '', selected_topic).replace("_", " ").title()
    st.title(f"🚀 {clean_topic_name}")
    
    # Tabs for content
    tab1, tab2 = st.tabs(["📖 Theory & Concepts", "💻 Practice & Examples"])
    
    with tab1:
        theory_content = load_file(os.path.join(topic_path, "theory.md"))
        if theory_content:
            st.markdown(theory_content)
        else:
            st.warning("Theory documentation is being prepared for this topic.")
            
    with tab2:
        # Find all .cpp files in the topic folder
        cpp_files = [f for f in os.listdir(topic_path) if f.endswith(".cpp")]
        if cpp_files:
            for cpp_file in cpp_files:
                with st.expander(f"📄 {cpp_file}", expanded=True):
                    code = load_file(os.path.join(topic_path, cpp_file))
                    st.code(code, language="cpp")
                    st.download_button(label=f"Download {cpp_file}", data=code, file_name=cpp_file, mime="text/x-c++src", key=cpp_file)
        else:
            st.info("No code examples found for this topic yet.")

else:
    # Landing Page
    st.title("🛡️ The Ultimate C++ Mastery Hub")
    st.markdown("""
    <div class="phase-card">
        <h3>Welcome, Student!</h3>
        <p>This interactive dashboard is your command center for learning C++. Navigate through the phases in the sidebar to begin your journey from fundamentals to expert-level concepts.</p>
        <p><b>Recommended Path:</b> Basics ➔ Control Flow ➔ Functions ➔ Pointers ➔ OOP ➔ STL ➔ DSA.</p>
    </div>
    """, unsafe_allow_html=True)
    
    # Show progress overview
    cols = st.columns(3)
    for i, phase in enumerate(phases):
        with cols[i % 3]:
            st.info(f"**{phase.replace('_', ' ').title()}**")

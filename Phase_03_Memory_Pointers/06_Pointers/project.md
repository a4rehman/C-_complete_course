# 🚀 Mini-Project: Pixel Buffer Manipulator

### 🎯 Objective
Build a terminal application that simulates an **image pixel buffer** using raw pointers and pointer arithmetic. This mirrors how real game engines and image processing libraries (OpenCV, DirectX) handle pixel data at the lowest level.

---

### 📋 Requirements

1. **Create a 1D array** simulating a 2D grayscale image (e.g., 8×8 grid of pixel values 0-255).
2. **Use pointer arithmetic only** — no `[]` indexing — to navigate and modify pixels.
3. Implement these operations:
   - `void fillBuffer(int* buffer, int size, int value)` — Fill entire buffer with a value.
   - `void invertPixels(int* buffer, int size)` — Invert each pixel: `pixel = 255 - pixel`.
   - `void printGrid(const int* buffer, int width, int height)` — Print buffer as a 2D grid.
   - `int getPixel(const int* buffer, int width, int row, int col)` — Get pixel at (row, col) using formula: `*(buffer + row * width + col)`.
4. Demonstrate all functions in `main()`.

---

### 💡 Bonus Challenges

- **Apply a threshold filter**: If a pixel > 128, set it to 255 (white); otherwise set it to 0 (black).
- **Horizontal flip**: Reverse each row using two-pointer technique.
- **Use `const` correctness**: Ensure read-only functions use `const int*`.

---

### 💻 Expected Output
```text
=== PIXEL BUFFER MANIPULATOR ===

Original 8x8 grid:
 100 150 200  50  75 220 180  30
  80 110 255   0 130 170  60  90
 ...

After inversion:
 155 105  55 205 180  35  75 225
 175 145   0 255 125  85 195 165
 ...

Pixel at (1, 3) = 255
```

---

### 🧠 Why This Matters
This is literally how pixel buffers work in:
- **OpenCV** (`cv::Mat.data` is a `uchar*` pointer to pixel memory)
- **Unreal Engine** texture streaming
- **GPU programming** (CUDA kernels operate on raw device pointers)

Understanding pointer-based 2D array access (`row * width + col`) is a universal skill.

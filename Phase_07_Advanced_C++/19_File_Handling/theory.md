# 📘 Topic 19: File Handling

C++ uses the `fstream` library to read from and write to files.

### 1. `ofstream` (Output File Stream)
Used to create/write to files.
```cpp
ofstream outFile("data.txt");
outFile << "Hello File!";
outFile.close();
```

### 2. `ifstream` (Input File Stream)
Used to read from files.
```cpp
ifstream inFile("data.txt");
string line;
getline(inFile, line);
```

### 3. `fstream`
Can perform both input and output.

---
### File Modes
- `ios::app`: Append to the end of the file.
- `ios::ate`: Open and move to the end of the file.
- `ios::binary`: Open in binary mode.

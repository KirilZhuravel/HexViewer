# HexViewer

A minimal command-line hex dump utility written in C11. Reads any file in binary mode and prints its contents in classic `hexdump -C` format — offset, hex bytes, and ASCII representation side by side.

```
File : sample.gif
Size : 1234 bytes

00000000  47 49 46 38 39 61 d0 01  f0 07 00 00 00 00 00 21  |GIF89a.......!|
00000010  f9 04 00 00 00 00 00 2c  00 00 00 00 d0 01 f0 07  |.......,......|
...
```

---

## Project Structure

```
HexViewer/
├── include/
│   ├── buffer.h          # Dynamic buffer type
│   ├── file_handler.h    # File I/O interface
│   └── hex_renderer.h    # Hex dump rendering interface
├── src/
│   ├── main.c            # Entry point
│   ├── buffer.c          # malloc/free lifecycle
│   ├── file_handler.c    # fopen / fclose / fh_size
│   └── hex_renderer.c    # Row formatting and output
├── tests/
│   └── test_placeholder.c
└── CMakeLists.txt
```



## Build

```bash
git clone https://github.com/KirilZhuravel/HexViewer.git
cd HexViewer
cmake -S . -B cmake-build-debug
cmake --build cmake-build-debug
```

---

## Usage

```bash
./cmake-build-debug/HexViewer <path-to-file>
```

**Examples:**

```bash
# Inspect a binary file
./cmake-build-debug/HexViewer /path/to/image.gif

# Inspect a text file
./cmake-build-debug/HexViewer /path/to/main.c

# Windows
cmake-build-debug\HexViewer.exe C:\path\to\file.exe
```

**Output columns:**

```
00000000  47 49 46 38 39 61 d0 01  f0 07 00 00 00 00 00 21  |GIF89a.......!|
^offset   ^---------- hex bytes (16 per row) ----------^   ^--- ASCII ---^
```

- **Offset** — byte position of the first byte in the row (8 hex digits)
- **Hex bytes** — each byte as two uppercase hex digits, split into two groups of 8
- **ASCII** — printable characters shown as-is; non-printable bytes shown as `.`

---

## Run Tests

```bash
cmake --build cmake-build-debug --target HexViewer_tests
cd cmake-build-debug && ctest --output-on-failure
```

# MP3 Tag Reader and Editor using C

A command-line application developed in **C** to view and edit metadata stored in MP3 files using **ID3 tags**.

This project demonstrates binary file handling, command-line argument processing, and reading and updating metadata frames.

## Features

- View MP3 metadata: **Title, Artist, Album, Year, Genre, and Comment**.
- Edit individual metadata fields through command-line options.
- Display a help menu with available commands.

## Technologies Used

- **Language:** C
- **Concepts:** File handling, binary file operations, command-line arguments, string handling, ID3 metadata
- **Compiler:** GCC (or another compatible C compiler)

## Project Structure

```text
MP3-Tag-Reader-and-Editor/
├── main.c       # Command-line argument handling
├── common.h     # Shared function declarations and color macros
├── view.c       # Read and display MP3 metadata
├── edit.c       # Update an MP3 metadata field
├── help.c       # Display help information
└── README.md    # Project documentation
```

## Compilation

Open a terminal in the project directory and run:

```bash
gcc main.c view.c edit.c help.c -o mp3_editor
```

## Usage

### View metadata

```bash
./mp3_editor -v sample.mp3
```

### Edit metadata

```bash
# Title
./mp3_editor -e -t "New Title" sample.mp3

# Artist
./mp3_editor -e -a "New Artist" sample.mp3

# Album
./mp3_editor -e -A "New Album" sample.mp3

# Year
./mp3_editor -e -y "2026" sample.mp3

# Genre
./mp3_editor -e -i "Pop" sample.mp3

# Comment
./mp3_editor -e -c "My Comment" sample.mp3
```

### Display help

```bash
./mp3_editor -h
```

**Tip:** Put values containing spaces inside quotation marks.

## Command-Line Options

| Option | Purpose |
|---|---|
| `-v` | View metadata |
| `-e` | Edit metadata |
| `-h` | Show help |
| `-t` | Edit title |
| `-a` | Edit artist |
| `-A` | Edit album |
| `-y` | Edit year |
| `-i` | Edit genre |
| `-c` | Edit comment |

## How It Works

1. The program reads the command-line arguments to select view, edit, or help mode.
2. In view mode, it reads metadata frames from the MP3 file and displays recognized fields.
3. In edit mode, it creates a temporary MP3 file, copies data while replacing the selected frame, and then replaces the original file.

## Known Limitations

- Designed for a subset of ID3 metadata formats; compatibility with other ID3 versions and text encodings is not guaranteed.
- The editor updates an existing matching frame; it does not add a missing metadata frame.
- The current code uses fixed-size buffers and does not fully validate frame sizes or file read/write operations. 

## Learning Outcomes

This project helped me practice:

- Working with binary files using C file-handling functions
- Understanding MP3 ID3 metadata frames
- Processing command-line arguments
- Organizing a C program into multiple source files


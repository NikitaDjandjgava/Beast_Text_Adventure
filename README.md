# Beast_Text_Adventure

A text adventure game written in C. Track, charm, solve riddles, and fight your
way through the hunt for the Beast.

## Requirements

- A C17-compatible compiler: GCC, Clang, or MSVC.
- No third-party libraries are required. See [requirements.txt](requirements.txt).

## Build and run

Run these commands from the repository folder.

### Windows (MSYS2 UCRT64)

These `pacman` commands must be run in the **MSYS2 UCRT64** terminal, not in
PowerShell. Install [MSYS2](https://www.msys2.org/), open that terminal from the
Start menu, and install GCC once:

```sh
pacman -S --needed mingw-w64-ucrt-x86_64-gcc
```

Then build and run (replace the `cd` path with the location of your checkout):

```sh
cd /d/programming/Beast_Text_Adventure
gcc -std=c17 -fexec-charset=UTF-8 beast_main.c -o beast_main.exe
./beast_main.exe
```

If GCC is already installed, you can also build and run from PowerShell by
temporarily adding its folder to the current terminal's `PATH`:

```powershell
$env:Path = "C:\msys64\ucrt64\bin;$env:Path"
gcc -std=c17 -fexec-charset=UTF-8 beast_main.c -o beast_main.exe
.\beast_main.exe
```

### Windows (Visual Studio)

Open a **Developer Command Prompt for Visual Studio**, change to the repository
folder, then run:

```cmd
cl /std:c17 /utf-8 beast_main.c /Fe:beast_main.exe
beast_main.exe
```

### Linux

Install GCC using your distribution's package manager (for example,
`sudo apt install build-essential` on Debian or Ubuntu), then run:

```sh
gcc -std=c17 beast_main.c -o beast_main
./beast_main
```

### macOS

Install Apple's command-line tools once with `xcode-select --install`, then run:

```sh
clang -std=c17 beast_main.c -o beast_main
./beast_main
```

The game writes its activity log to `game_log.txt` in the current working
directory.

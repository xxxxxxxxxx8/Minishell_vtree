# Minishell

A small Unix shell in C, written by two people. It reads a line, works out what you meant and starts the programs, the way bash does.

![A session in Minishell. It counts lines in a log through two pipes, fills in a variable, reads a heredoc and reports a command it can't find.](docs/session.png)

## What it can do

- Run programs from your `PATH`, or by their address
- Connect programs with `|`, and files with `<`, `>`, `>>` and `<<`
- Tell `'single'` quotes from `"double"` ones, and fill in `$VARIABLES` and `$?`
- Run its own `echo`, `cd`, `pwd`, `export`, `unset`, `env` and `exit`
- Remember what you typed. Use the up arrow to get it back.
- React to the keyboard: Ctrl-C gives you a fresh prompt, Ctrl-D leaves and Ctrl-\ does nothing

It does not know `&&`, `||`, `*` or `~`.

## Build it

You need a C compiler, `make` and the readline library. On Debian, Ubuntu or Kali:

```sh
sudo apt install build-essential libreadline-dev
git clone https://github.com/xxxxxxxxxx8/Minishell_vtree.git
cd Minishell_vtree
make
./minishell
```

## How a line becomes a program

| Step | Folder | What happens |
| --- | --- | --- |
| 1 | `src/lexer` | The line is cut into words and symbols |
| 2 | `src/parser` | Mistakes such as an open quote or a lonely pipe are caught here, and the rest becomes a tree |
| 3 | `src/heredoc` | Text for `<<` is read before anything runs |
| 4 | `src/expand` | Variables get their values and the quotes come off |
| 5 | `src/executor` | The tree is walked, pipes are connected and programs start |

Every piece of memory goes through `src/utils/ft_malloc.c`. It keeps a list, so one call at the end gives everything back.

## Made by

[xxxxxxxxxx8](https://github.com/xxxxxxxxxx8) and [yasserbarhdadi](https://github.com/yasserbarhdadi)

## Good reading

- [Write a shell in C](https://brennan.io/2015/01/16/write-a-shell-in-c/) by Stephen Brennan, a gentle first version
- [The shell command language](https://pubs.opengroup.org/onlinepubs/9799919799/utilities/V3_chap02.html), the official rules

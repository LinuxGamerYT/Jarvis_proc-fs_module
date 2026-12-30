# Jarvis procfs kernel module

A small Linux loadable kernel module that creates a read-only procfs entry at
`/proc/jarvis_driver`. Reading the entry prints:

```text
Hello from Jarvis kernel module!
```

## Requirements

- Linux with kernel headers for the kernel you are currently running
- `make` and a C compiler
- Permission to load and remove kernel modules (usually root or `sudo`)
- python

## how to use
Run this command:
```text 
python3 menu.py
```
and select a option to operate
  
## Project files

- `jarvis_driver.c` — module initialization, procfs read callback, and cleanup
- `Makefile` — builds the module against the running kernel's build tree
- `menu.py` - displays the options

## License

The module declares the GPL license with `MODULE_LICENSE("GPL")`.

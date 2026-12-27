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

## Build

Run these commands from the project directory:

```sh
make
```

The build produces `jarvis_driver.ko`. The kernel build directory must match
the running kernel. If the build reports that the kernel build directory is
missing, install the matching kernel headers for your distribution.

## Load and read

```sh
sudo insmod jarvis_driver.ko
cat /proc/jarvis_driver
```

Expected output:

```text
Hello from Jarvis kernel module!
```

To check whether the module loaded or inspect kernel messages:

```sh
lsmod | grep jarvis_driver
sudo dmesg | tail
```

## Unload

Remove the proc entry by unloading the module:

```sh
sudo rmmod jarvis_driver
```

## Clean build files

```sh
make clean
```

## Project files

- `jarvis_driver.c` — module initialization, procfs read callback, and cleanup
- `Makefile` — builds the module against the running kernel's build tree

## License

The module declares the GPL license with `MODULE_LICENSE("GPL")`.

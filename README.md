# dwmbar

A personal status bar for the Dynamic Window Manager (DWM).

## Installation

Clone the repository

```git clone git://github.com/madhatter/dwmbar.git```

For the latest stable version checkout version 0.3:
`git checkout 0.3`

As it's my very personal status bar you may have to change
some paths for your environment in the `dwmbar.h` header file
to set the correct network device names or where to get the
battery informations.
There are also some switches to disable battery and dropbox status.

Machine specific values go into `hosts/<hostname>.h`. The Makefile
includes the file matching `uname -n`, everything not set there falls
back to the defaults in `dwmbar.h`.

The number of pending pacman updates is read from
`~/.cache/pacman_updates`. Create it with a cronjob (needs
`pacman-contrib` and `fakeroot`):

```*/10 * * * * checkupdates 2>/dev/null | wc -l > $HOME/.cache/pacman_updates```

Do not use `/tmp` for this, cronie runs with a private one.

Now `make`, `sudo make install` and run `dwmbar`.


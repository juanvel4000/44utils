# Changelog

All notable changes to this project will be documented in this file.

The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.1.0/),
and this project adheres to [Semantic Versioning](https://semver.org/spec/v2.0.0.html).

## [Unreleased]

### Added

- port `basename`, `banner`, `biff`, `cal`, `col`, `colrm`, `column`, `comm`, `cut`, `dirname`, `du`, `env`, `expand`, `false`, `head`, `id`, `jot`, `lam`, `logname`, `nice`, `nohup`, `paste`, `patch`, `printenv`, `printf`, `shar`, `size`, `soelim`, `strings`, `tee`, `time`, `tr`, `true`, `tty`, `yacc`, and `yes` from `usr.bin`
- port `random`, `pig`, `number`, and `morse` from `games`
- port `getbsize` under `libgetbsize`
- add a build dependencies section to `README.md`
- add basic build options

## [0.1.0] - 2026-12-07

### Added

- add basic project structure
- port `cat`, `echo`, `ln`, `pwd`, `sync`, `hostname`, `rmdir`, `sleep`, `chmod`, `mkdir`, `test`, and `mv`
- port `setmode` under `libsetmode`
- port `strmode` under `libstrmode`
- port `pwcache` under `libpwcache`
- preserve `man1`, `man3`, `man4`, `man5`, `man7`, and `man8` manual pages from `share/man`
- preserve `web2` dictionary data from `share/dict`
- preserve `misc` files from `share/misc`
- preserve `admin/style` files from `admin`
- preserve `skel` from `share/skel`

### Changed

- drop make for meson

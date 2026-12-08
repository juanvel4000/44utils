# Changelog

All notable changes to this project will be documented in this file.

The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.1.0/),
and this project adheres to [Semantic Versioning](https://semver.org/spec/v2.0.0.html).

## [Unreleased]

### Added

- add basic project structure
- port `cat`, `echo`, `ln`, `pwd`, `sync`, `hostname`, `rmdir`, `sleep`, `chmod`, `mkdir`, `test`, and `mv`
- port `setmode` under `libsetmode`
- port `strmode` under `libstrmode`
- port `pwcache` under `libpwcache`
- preserve `man1`, `man3`, `man4`, `man5`, `man7`, and `man8` manual pages from `share/man`
- preserve `web` dictionary from `share/dict`
- preserve `misc` files from `share/misc`
- preserve `admin/style` files from `admin`
- preserve `skel` from `share/skel`
- drop make for meson

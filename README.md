# 44utils

portable versions of [4.4BSD-Lite2](https://docs.freebsd.org/en/books/design-44bsd/) user utilities and documentation, faithfully preserving the original CSRG code.

the [github.com/sergev/4.4BSD-Lite2](https://github.com/sergev/4.4BSD-Lite2) repository contains a mirror of the original source code.

## build dependencies

- meson `>=1.12`
- a meson backend (e.g. ninja)
- a C compiler (`gcc` is preferred)
- a POSIX-compliant libc (e.g. `musl-libc`)

> note: clang might not work in some systems

## quick start

```sh
meson setup build
meson compile -C build
meson install -C build
```

### build options

| option   | description                                | type    | default   |
| -------- | ------------------------------------------ | ------- | --------- |
| `bin`    | build and install the `bin/` directory     | feature | `enabled` |
| `usrbin` | build and install the `usr.bin/` directory | feature | `enabled` |
| `share`  | build and install the `share/` directory   | feature | `enabled` |
| `admin`  | build and install the `admin/` directory   | feature | `enabled` |
| `games`  | build and install the `games/` directory   | feature | `enabled` |

> set them with, e.g.:
>
> ```sh
> meson setup build -Dbin=enabled -Dusrbin=enabled -Dshare=disabled -Dadmin=disabled
> ```

## project status

44utils is **not yet production-ready** for real-world usage.

- [CHANGELOG.md](./CHANGELOG.md) — release history
- [CONTRIBUTING.md](./CONTRIBUTING.md) — how to report bugs and send patches

## license

Original source files retain their respective copyright notices and license terms, including those of The Regents of the University of California.

Original modifications and contributions made specifically for 44utils are licensed under [BSD-3-Clause](https://spdx.org/licenses/BSD-3-Clause.html), see [LICENSE](./LICENSE).

See individual source files for their applicable licensing terms.

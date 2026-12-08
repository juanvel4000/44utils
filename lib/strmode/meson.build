libstrmode = static_library('strmode', files('strmode.c'), install: false)

libstrmode_dep = declare_dependency(
    link_with: libstrmode,
    include_directories: include_directories('.'),
)

install_man('strmode.3')

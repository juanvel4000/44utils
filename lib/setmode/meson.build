libsetmode = static_library('setmode', files('setmode.c'), install: false)

libsetmode_dep = declare_dependency(
    link_with: libsetmode,
    include_directories: include_directories('.'),
)

install_man('setmode.3')

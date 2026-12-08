libgetbsize = static_library('getbsize', files('getbsize.c'), install: false)

libgetbsize_dep = declare_dependency(
    link_with: libgetbsize,
    include_directories: include_directories('.'),
)

install_man('getbsize.3')

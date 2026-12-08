libpwcache = static_library('pwcache', files('pwcache.c'), install: false)

libpwcache_dep = declare_dependency(
    link_with: libpwcache,
    include_directories: include_directories('.'),
)

install_man('pwcache.3')

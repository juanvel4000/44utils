executable('id', files('id.c'), install: true)

install_man('id.1')
install_man('whoami.1')
install_man('groups.1')

install_data(
    'groups.sh',
    install_dir: get_option('bindir'),
    install_mode: 'rwxr-xr-x',
    install_tag: 'bin',
    rename: 'groups',
)

install_data(
    'whoami.sh',
    install_dir: get_option('bindir'),
    install_mode: 'rwxr-xr-x',
    install_tag: 'bin',
    rename: 'whoami',
)

executable(
    'yacc',
    files(
        'closure.c',
        'error.c',
        'lalr.c',
        'lr0.c',
        'main.c',
        'mkpar.c',
        'output.c',
        'reader.c',
        'skeleton.c',
        'symtab.c',
        'verbose.c',
        'warshall.c',
    ),
    install: true,
)

install_man('yacc.1')
install_man('yyfix.1')

install_data(
    'yyfix.sh',
    install_dir: get_option('bindir'),
    install_mode: 'rwxr-xr-x',
    install_tag: 'bin',
    rename: 'yyfix',
)

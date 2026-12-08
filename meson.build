project(
    '44utils',
    'c',
    version: files('VERSION'),
    default_options: ['warning_level=3', 'werror=false', 'c_std=c89'],
    meson_version: '>=1.12',
)

add_project_arguments('-D_XOPEN_SOURCE=700', language: 'c')
add_project_arguments('-D_DEFAULT_SOURCE', language: 'c')

cc = meson.get_compiler('c')

if cc.has_function('setpassent')
    add_project_arguments('-DHAVE_SETPASSENT', language: 'c')
endif

if cc.has_function('setgroupent', prefix: '#include <grp.h>')
    add_project_arguments('-DHAVE_SETGROUPENT', language: 'c')
endif

if get_option('bin').enabled() or get_option('usrbin').enabled()
    subdir('lib')
endif

if get_option('bin').enabled()
    subdir('bin')
endif

if get_option('usrbin').enabled()
    subdir('usr.bin')
endif

if get_option('share').enabled()
    subdir('share')
endif

if get_option('admin').enabled()
    subdir('admin')
endif

if get_option('games').enabled()
    subdir('games')
endif

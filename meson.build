project(
  '44utils',
  'c',
  version: files('VERSION'),
  default_options: ['warning_level=3', 'werror=false', 'c_std=c89'],
  meson_version: '>=1.12',
)

add_project_arguments('-D_XOPEN_SOURCE=700', language: 'c')
add_project_arguments('-D_DEFAULT_SOURCE', language: 'c')

subdir('lib')
subdir('bin')

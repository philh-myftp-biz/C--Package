from advsetuptools import cpp_ext
from sys import platform
from pathlib import Path

def run(ext:cpp_ext) -> None:

    this = Path(__file__).parent

    ext.include_dirs += this.as_posix(),

    if platform in ['linux', 'darwin']:
        ext.extra_objects += "pciutils/*.a", "hwinfo/*.a",

    elif platform == 'win32':
        ext.extra_link_args += ["/DEBUG"]
        ext.extra_compile_args += ["/Zi"]


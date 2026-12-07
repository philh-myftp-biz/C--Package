from sys import platform
from pathlib import Path

def run(kw:dict) -> None:

    this = Path(__file__).parent

    kw['include_dirs'] += this.as_posix(),

    if platform in ['linux', 'darwin']:
        kw['extra_objects'] += \
            "hwinfo/*.a", \
            "pciutils/*.a",

    elif platform == 'win32':
        kw['extra_link_args'] += "/DEBUG",
        kw['extra_compile_args'] += "/Zi",


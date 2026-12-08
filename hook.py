# Copyright (c) 2026 Phil Hunt

from itertools import chain
from sys import platform
from pathlib import Path

def run(kw:dict) -> None:

    this = Path(__file__).parent.relative_to(Path.cwd())

    kw['include_dirs'] += this.as_posix(),

    if platform in ['linux', 'darwin']:
        kw['sources'] += (this / "glibc_shim.c").as_posix(),
        kw['extra_objects'] += (p.as_posix() for p in chain(
            this.glob("hwinfo/*.a"),
            this.glob("pciutils/*.a"),
        ))
        kw['libraries'] += "z", "resolv",

    elif platform == 'win32':
        kw['extra_link_args'] += "/DEBUG",
        kw['extra_compile_args'] += "/Zi",


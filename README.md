
## Server-Side C++ Package for [philh.myftp.biz](https://philh.myftp.biz)

---

### Custom Files:

- [./**remap.h**](./remap.h)
    `#include "remap.h"`
<br>

- [./**stru.h**](./stru.h) \
    `#include "stru.h"`
<br>

- [./**pybind11w**](./pybind11w) \
    `#include "pybind11w/pybind11w.h"`
    `extra_link_args = ["/DEBUG"]` (Windows)
    `extra_compile_args = ["/Zi"]` (Windows)
<br>

---

### Bundled Libraries:

- [nlohmann/**json**](https://github.com/nlohmann/json/releases/v3.12.0/) \
    `#include "json.hpp"`
<br>

- [ww898/**utf-cpp**](https://github.com/MineFartsEmbed/ww898) \
    `#include "ww898/utf_converters.hpp"`
<br>

- [lfreist/**hwinfo**](https://github.com/MineFartsEmbed/hwinfo) \
    `#include "hwinfo/hwinfo.h"`
    `extra_objects = ["hwinfo/*.a"]` (Linux/MacOS)
<br>

- [yhirose/**cpp-httplib**](https://github.com/yhirose/cpp-httplib/releases/tag/v0.56.0) \
    `#include "httplib.h"`
<br>

- [GMLC-TDC/**netif**](https://github.com/GMLC-TDC/netif/releases/tag/v0.1.1) \
    `#include "NetIF.hpp"`
<br>

- [shediao/**subprocess**.hpp](https://github.com/shediao/subprocess.hpp/releases/tag/v0.0.34) \
    `#include "subprocess.hpp"`
<br>

- [pciutils/**pciutils**](https://github.com/MineFartsEmbed/pciutils) \
    `#include "pciutils/pciutils.hpp"`
    `extra_objects = ["pciutils/*.a"]` (Linux/MacOS)
<br>

- [Neargye/**magic_enum**](https://github.com/MineFartsEmbed/magic_enum) \
    `#include "magic_enum/magic_enum_all.hpp"`
<br>

- [**ww898**/utf-cpp](https://github.com/MineFartsEmbed/ww898) \
    `#include "ww898/utf_converters.hpp"`
<br>

- [gafoo173/**HardView**](https://github.com/MineFartsEmbed/HardView) \
    `#include "HardView/HardViewC++.h"`
<br>

---

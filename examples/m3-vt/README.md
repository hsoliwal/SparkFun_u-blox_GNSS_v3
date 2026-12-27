<!-- SPDX-License-Identifier: Apache-2.0 -->
# u-blox NAV-PVT coarse outdoor match

Include `m3_anchor.hpp` in a v3-compatible host. Use one approved pre-existing NAV-PVT value of the type supplied to `setAutoPVTcallbackPtr`. Compute signed clearance to an approved outdoor boundary locally for this exact fix, positive inside and expressed in millimetres. Pass the host accuracy threshold in millimetres. `m3_anchor` requires a fresh, valid 3D solution, resolved date and time and clearance greater than estimated horizontal error. True is a coarse context hint only. False withholds the result. The estimate is no guaranteed error bound. Never infer room, floor, attendance or access rights.

The caller must supply current scope and purpose authorization. This optional example starts no collection and provides no publication authority.

## Offline check

Run `sh examples/m3-vt/check.sh` from a [pinned source checkout](https://github.com/sparkfun/SparkFun_u-blox_GNSS_v3/tree/51f2d1a6633f3626a86952b0f7dd4badd72b1b6b) containing this example. Alternatively, pass the SDK checkout path as the first argument to `check.sh`. Requires a host compiler, `sha256sum` and original source line endings.

The check uses the pinned NAV-PVT struct and synthetic flags. No receiver is initialized. The host remains responsible for geographic calculations, freshness and binding the boundary to the same fix.

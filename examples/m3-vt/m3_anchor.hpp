// SPDX-License-Identifier: Apache-2.0
#pragma once
#include <stdint.h>
#include <u-blox_structs.h>

/** One coarse local match. Host computes signed inside clearance on the same fix.
 * False means withheld. Never substitute this result for an access decision. */
inline bool m3_anchor(bool approved, bool fresh, const UBX_NAV_PVT_data_t& fix,
                      int64_t clearance_mm, uint32_t max_accuracy_mm) {
    return approved && fresh && fix.fixType == 3 && fix.flags.bits.gnssFixOK &&
           !fix.flags3.bits.invalidLlh && fix.valid.bits.validDate &&
           fix.valid.bits.validTime && fix.valid.bits.fullyResolved &&
           fix.lat >= -900000000 && fix.lat <= 900000000 &&
           fix.lon >= -1800000000 && fix.lon <= 1800000000 &&
           fix.hAcc > 0 && fix.hAcc != UINT32_MAX && fix.hAcc <= max_accuracy_mm &&
           clearance_mm > static_cast<int64_t>(fix.hAcc);
}

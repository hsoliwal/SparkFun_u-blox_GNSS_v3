// SPDX-License-Identifier: Apache-2.0
#include "m3_anchor.hpp"
#include <cassert>
int main() {
    UBX_NAV_PVT_data_t fix{};
    fix.fixType = 3;
    fix.flags.bits.gnssFixOK = 1;
    fix.valid.bits.validDate = 1;
    fix.valid.bits.validTime = 1;
    fix.valid.bits.fullyResolved = 1;
    fix.hAcc = 2000;
    assert(m3_anchor(true, true, fix, 3000, 2000));
    assert(!m3_anchor(false, true, fix, 3000, 2000));
    assert(!m3_anchor(true, false, fix, 3000, 2000));
    assert(!m3_anchor(true, true, fix, 2000, 2000));
    assert(!m3_anchor(true, true, fix, -100, 2000));
    assert(!m3_anchor(true, true, fix, 3000, 1999));
    fix.flags3.bits.invalidLlh = 1;
    assert(!m3_anchor(true, true, fix, 3000, 2000));
    fix.flags3.bits.invalidLlh = 0;
    fix.fixType = 1;
    assert(!m3_anchor(true, true, fix, 3000, 2000));
}

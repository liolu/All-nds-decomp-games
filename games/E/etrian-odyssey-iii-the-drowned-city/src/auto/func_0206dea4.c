/* compiler: dsi/1.1p1 */
#include "m2c.h"

u8 *func_0206e3e0();                                /* extern */

u8 func_0206dea4(s32 arg0) {
    if ((arg0 < 0x39C) && (arg0 != 0)) {
        return *func_0206e3e0();
    }
    if ((arg0 >= 0x5C3) && (arg0 <= 0x5DA)) {
        return 0x14U;
    }
    if ((arg0 >= 0x640) && (arg0 < 0x67F)) {
        return 0x15U;
    }
    if ((arg0 >= 0x800) && (arg0 < 0x880)) {
        return 0x16U;
    }
    if ((arg0 >= 0x880) && (arg0 < 0x8A0)) {
        return 0x17U;
    }
    if ((arg0 >= 0x8A0) && (arg0 < 0x8C0)) {
        return 0x18U;
    }
    return 0x13U;
}

/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02077be0();                             /* extern */

s32 func_02031ef4(void *arg0) {
    if (func_02077be0(arg0 + 0xB0) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x101C) != 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1018) != 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) & 2) {
        return 1;
    }
    return 0;
}

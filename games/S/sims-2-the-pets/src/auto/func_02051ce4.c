/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02051ca0();                      /* extern */
s32 func_02051e34();                /* extern */
M2C_UNK func_02053464();                      /* extern */
s32 func_02053a84();                                /* extern */
s32 func_020b4b74();           /* extern */

s32 func_02051ce4(void *arg0, M2C_UNK arg1) {
    if (func_020b4b74(arg1, arg0 + 4, 0x24) == 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        return -1;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = func_02051e34(arg0, M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 4) & 0x10);
    M2C_FIELD(arg0, s32 *, 0x24) = func_02051e34(arg0, M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 4) & 0x20);
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = func_02053a84();
    }
    func_02051ca0(arg0);
    if ((M2C_FIELD(arg0, s32 *, 0x1C) != 0) && !(M2C_FIELD(arg0, s32 *, 4) & 1)) {
        func_02053464(arg0);
    }
    return 0x24;
}

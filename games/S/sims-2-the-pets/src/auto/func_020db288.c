/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d9b78();                      /* extern */
M2C_UNK func_020deec4();                            /* extern */

void func_020db288(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        func_020deec4();
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    func_020d9b78(arg0);
}

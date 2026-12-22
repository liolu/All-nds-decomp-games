/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0206b7a8();                            /* extern */
s32 func_0206ea30();                             /* extern */

void *func_02091330(void *arg0, s32 arg1) {
    func_0206b7a8();
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0x50;
    M2C_FIELD(arg0, s32 *, 0x14) = 0x50;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x18)  = 0;
    if (func_0206ea30(M2C_FIELD(arg0, s32 *, 0)) != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = 0xAAE60;
    }
    return arg0;
}

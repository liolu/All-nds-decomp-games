/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02050234();            /* extern */
M2C_UNK func_0206b7a8();                            /* extern */
s32 func_0206e944();                             /* extern */

void *func_02090cdc(void *arg0, s32 arg1) {
    func_0206b7a8();
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = -1;
    M2C_FIELD(arg0, s32 *, 0x2C) = -1;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    if (func_0206e944(M2C_FIELD(arg0, s32 *, 0)) != 0) {
        func_02050234(0x65, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0x50;
    M2C_FIELD(arg0, s32 *, 0x14) = 0x50;
    return arg0;
}

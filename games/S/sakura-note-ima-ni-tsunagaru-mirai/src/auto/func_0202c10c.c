#include "m2c.h"

M2C_UNK func_0200f3ac();           /* extern */
s32 func_0202d6d0();                             /* extern */
extern M2C_UNK data_02093750;

void *func_0202c10c(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02093750;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg2;
    temp_r0                        = func_0202d6d0(arg2 * 0x180);
    M2C_FIELD(arg0, s32 *, 4)      = temp_r0;
    func_0200f3ac(temp_r0, 0, M2C_FIELD(arg0, s32 *, 0x14) * 0x180);
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    return arg0;
}

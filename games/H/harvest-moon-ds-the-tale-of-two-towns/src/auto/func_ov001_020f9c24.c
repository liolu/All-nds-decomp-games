/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa514();             /* extern */
M2C_UNK func_01ffa584();             /* extern */
M2C_UNK func_01ffa58c();             /* extern */
M2C_UNK func_01ffa5bc();             /* extern */
M2C_UNK func_01ffa5f0();             /* extern */
s32 func_02003640();                                /* extern */
M2C_UNK func_ov001_020f3c98();                /* extern */

void func_ov001_020f9c24(void *arg0, s32 arg1, s32 arg2, s16 arg3) {
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (arg1 << 8);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (arg2 << 8);
    M2C_FIELD(arg0, s16 *, 0x38) = arg3;
    M2C_FIELD(arg0, s16 *, 0x3A) = (s16) (func_02003640() & 0x7F);
    M2C_FIELD(arg0, s16 *, 0x3C) = 0;
    M2C_FIELD(arg0, s16 *, 0x3E) = 0;
    M2C_FIELD(arg0, s8 *, 0x40)  = 2;
    M2C_FIELD(arg0, s8 *, 0x41)  = (s8) ((u32) (func_02003640() << 0x1E) >> 0x1D);
    func_ov001_020f3c98(arg0);
    func_01ffa5f0(arg0, 0x43);
    func_01ffa58c(arg0, 1);
    func_01ffa584(arg0, 2);
    func_01ffa5bc(arg0, 0);
    func_01ffa514(arg0, 0x7400);
}

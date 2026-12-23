/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203480c();              /* extern */
M2C_UNK func_02092bfc();            /* extern */
M2C_UNK func_02092c4c();         /* extern */

void func_0204c960(void *arg0, void *arg1) {
    s32 temp_r2;

    M2C_FIELD(arg0, u16 *, 0)    = (u16) M2C_FIELD(arg1, u16 *, 0);
    M2C_FIELD(arg0, s16 *, 2)    = (s16) M2C_FIELD(arg1, s16 *, 2);
    temp_r2                      = M2C_FIELD(arg1, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r2;
    func_02092bfc(arg1 + 4, arg0 + 4, temp_r2 * 2);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
    func_0203480c(arg0 + 0x28, arg1 + 0x28);
    func_0203480c(arg0 + 0x2C, arg1 + 0x2C);
    func_0203480c(arg0 + 0x30, arg1 + 0x30);
    func_0203480c(arg0 + 0x34, arg1 + 0x34);
    func_0203480c(arg0 + 0x38, arg1 + 0x38);
    func_02092c4c(arg1 + 0x28, arg0 + 0x28, 0x14);
}

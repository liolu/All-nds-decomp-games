/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff82dc();            /* extern */
void *func_0206ab28();                           /* extern */
void *func_0206b72c();              /* extern */
s32 func_02081ef8();                             /* extern */
void *func_020846f0();                   /* extern */
extern M2C_UNK data_020bc298;

void func_02026aa0(void *arg0) {
    void *var_r0;
    void *var_r0_2;

    M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(&data_020bc298, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(&data_020bc298, s32 *, 4);
    M2C_FIELD(arg0, u16 *, 0x4C) = (u16) M2C_FIELD(&data_020bc298, u16 *, 8);
    var_r0                       = func_0206ab28(0x10);
    if (var_r0 != NULL) {
        var_r0 = func_0206b72c(var_r0, 3, 1);
    }
    M2C_FIELD(arg0, void **, 0x3C) = var_r0;
    M2C_FIELD(arg0, s32 *, 0x40)   = func_02081ef8(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0));
    func_01ff82dc(arg0 + 0x54, M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 4), 0x200);
    M2C_FIELD(arg0, void **, 0x50) = (void *) M2C_FIELD(arg0, void **, 0xC);
    var_r0_2                       = func_0206ab28(8);
    if (var_r0_2 != NULL) {
        var_r0_2 = func_020846f0(var_r0_2, 0);
    }
    M2C_FIELD(arg0, void **, 0xC) = var_r0_2;
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02078920();                 /* extern */
M2C_UNK func_0207ed40();            /* extern */
extern M2C_UNK data_0209b858;
extern s32 data_027e00bc;

void func_02024d00(void *arg0) {
    s32 var_r0;
    void *var_r1;

    func_02078920(arg0 + 0x7C, (s16) * ((M2C_UNK *) ((s8 *) &data_0209b858 + (M2C_FIELD(arg0, s32 *, 0x1B4) * 4))));
    M2C_FIELD(arg0, u8 *, 0x78) = (u8) (M2C_FIELD(arg0, u8 *, 0x78) | 4);
    var_r1                      = arg0;
    if (arg0 != NULL) {
        var_r1 += 0x54;
    }
    func_0207ed40(data_027e00bc, var_r1, 0);
    if (M2C_FIELD(arg0, s32 *, 0x1B4) == 4) {
        var_r0 = 0;
    } else {
        var_r0 = 0x199A;
    }
    M2C_FIELD(arg0, s32 *, 0x1C0) = var_r0;
    M2C_FIELD(arg0, s32 *, 0x1BC) = (s32) M2C_FIELD(arg0, s32 *, 0x1C0);
    M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
}

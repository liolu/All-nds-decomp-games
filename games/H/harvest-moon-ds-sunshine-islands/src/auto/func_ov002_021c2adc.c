#include "m2c.h"

M2C_UNK func_020293a8();                    /* extern */
M2C_UNK func_0202b120();                    /* extern */
M2C_UNK func_0202b144();                    /* extern */
M2C_UNK func_0202bc20();                    /* extern */
M2C_UNK func_02059630();                 /* extern */
M2C_UNK func_02080b2c();                    /* extern */
s32 func_ov002_021a7aa0();                          /* extern */
s32 func_ov002_021a7ab8();                    /* extern */
M2C_UNK func_ov002_021a7ac8();           /* extern */
extern s32 data_020ec87c;

s32 func_ov002_021c2adc(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r4;
    void *temp_r0_2;

    if (func_ov002_021a7aa0() != 0) {
        func_0202bc20(data_020ec87c, M2C_FIELD(arg0, s32 *, 0x1C));
    }
    if (arg1 == 0) {
        return 1;
    }
    func_ov002_021a7ac8(arg0, arg1);
    func_0202b144(M2C_FIELD(arg0, s32 *, 0x1C), arg1);
    func_02080b2c(M2C_FIELD(arg0, s32 *, 0x20), arg1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r0 != 0) {
        func_02080b2c(temp_r0, arg1);
        func_02080b2c(M2C_FIELD(arg0, s32 *, 0x28), arg1);
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_r0_2 != NULL) {
        func_020293a8(M2C_FIELD(temp_r0_2, s32 *, 4), arg1);
    }
    temp_r4   = func_ov002_021a7ab8(arg0);
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r0_3 != 0) {
        func_0202b120(temp_r0_3, temp_r4);
    }
    func_02059630(arg0, temp_r4 - 0xB);
    return 1;
}

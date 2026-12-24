/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020aa570();                       /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_ov053_02222940();                /* extern */
s32 func_ov053_0222399c();                       /* extern */
M2C_UNK func_ov053_022239dc();           /* extern */
s32 func_ov053_022239e0();                    /* extern */
M2C_UNK func_ov053_022239e8();                /* extern */
M2C_UNK func_ov053_02223a24();                /* extern */
M2C_UNK func_ov053_02223a68();                /* extern */
M2C_UNK func_ov053_02223a70();     /* extern */
M2C_UNK func_ov053_02223a7c();     /* extern */

void func_ov053_022238dc(void *arg0) {
    s32 spC[3];
    s32 sp0[3];
    s32 temp_r5;
    s32 var_r5;

    M2C_FIELD(arg0, s32 *, 0x344) = func_ov053_0222399c(arg0 + 0x14C);
    func_ov053_022239dc(arg0 + 0xE0, M2C_FIELD(arg0, s32 *, 0x344));
    if (func_ov053_022239e0(arg0 + 0xE0) != 0) {
        func_ov053_022239e8(arg0 + 0x14C);
        func_ov053_02223a68(arg0 + 0xE0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x344) == 0) {
        if (func_020aa570(arg0 + 0x384) == 0) {
            func_ov053_02223a70(spC, arg0 + 0x14C);
            if (func_020aa570(spC) == 0) {
                var_r5 = 1;
            } else {
                var_r5 = 0;
            }
            func_020aa800(spC);
            if (var_r5 != 0) {
                func_ov053_02223a24(arg0 + 0x14C);
            }
        }
        func_ov053_02223a7c(sp0, arg0 + 0xE0);
        temp_r5 = func_020aa570(sp0);
        func_020aa800(sp0);
        if (temp_r5 != 0) {
            func_ov053_02222940(arg0 + 0xE0);
            func_ov053_02223a68(arg0 + 0xE0);
            func_ov053_022239dc(arg0 + 0xE0, 0);
        }
    }
}

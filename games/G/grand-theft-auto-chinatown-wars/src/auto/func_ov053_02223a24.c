/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov053_02223a24(void *arg0) {
    s32 spC[3];
    s32 sp4[2];

    if (M2C_FIELD(arg0, s32 *, 0x70) == 0) {
        func_020a6b2c(sp4, arg0 + 0x94);
        func_020a7e60(spC, &data_021ec7a8, sp4, 4, 1);
        func_020aa8d0(arg0 + 0x84, spC);
        func_020aa800(spC);
        func_020a6bcc(sp4);
    }
}

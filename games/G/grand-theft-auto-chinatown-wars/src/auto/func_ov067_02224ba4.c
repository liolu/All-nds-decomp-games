/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov067_02226928;

void func_ov067_02224ba4(s32 arg0) {
    s32 spC[3];
    s32 sp4[2];

    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_020a6b2c(sp4, arg0 + 0x3C);
        func_020a7e60(spC, &data_021ec7a8, sp4, 4, 1);
        func_020aa8d0(arg0 + 0x28, spC);
        func_020aa800(spC);
        func_020a6bcc(sp4);
        func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226928));
    }
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a8004();   /* extern */
s32 func_020aa570();                          /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b785c();                      /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov095_02228d50;

void func_ov095_02226b60(void *arg0, s32 arg1) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];

    M2C_FIELD(arg0, s8 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x29) = 1;
    func_020b785c(arg0 + 0x34, arg1);
    if ((func_020aa570(arg0 + 0x1C) == 0) && (func_020a74d8(arg1) != 0) && (func_020a6f30(arg1) != 0)) {
        func_020a6b2c(sp4, arg0 + 0x34);
        func_020a7e60(sp18, &data_021ec7a8, sp4, 4, 1);
        func_020aa8d0(arg0 + 0x1C, sp18);
        func_020aa800(sp18);
        func_020a6bcc(sp4);
    }
    M2C_FIELD(arg0, s32 *, 0x30) = 5;
    func_020aa758(spC, arg0 + 0x1C);
    func_020a8004(&data_021ec7a8, spC, 2);
    func_020aa800(spC);
    func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228d50));
}

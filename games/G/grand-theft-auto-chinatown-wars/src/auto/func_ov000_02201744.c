/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a297c();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abc14();        /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7c58();              /* extern */
M2C_UNK func_ov000_02201814();        /* extern */
M2C_UNK func_ov000_02201dec(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_02216f9c;
extern M2C_UNK data_ov000_02216fa4;
extern M2C_UNK data_ov000_02216fac;

void func_ov000_02201744(s32 arg0) {
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_020a297c(sp20);
    func_020a6cf8(sp30, arg0 + 0x1C);
    func_ov000_02201dec(sp28, arg0, sp30, sp20);
    func_02016c68(sp20);
    if (func_020a74d8(sp28) != 0) {
        func_020af454(arg0);
        func_020abc14(sp18, sp28);
        func_ov000_02201814(arg0, sp18);
        func_02016c68(sp18);
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216fac));
    } else {
        func_020b7c58(sp14, arg0 + 0x1C);
        func_02001970(sp10, 0x199);
        if (func_020a15a0(sp14, sp10) != 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov000_02216fa4));
            func_020b61e8(&data_021ebfe2, 0x1E, sp8);
            func_02002a58(sp8);
        } else {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216f9c));
            func_020b61e8(&data_021ebfe2, 0x1E, sp0);
            func_02002a58(sp0);
        }
    }
    func_02016c68(sp28);
}

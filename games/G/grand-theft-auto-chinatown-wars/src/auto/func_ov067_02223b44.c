/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov067_02222700();                /* extern */
s32 func_ov067_02223c28();                    /* extern */
s32 func_ov067_02223cb0();                    /* extern */
M2C_UNK func_ov067_02223d30();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov067_022269b0;
extern M2C_UNK data_ov067_02226a80;
extern M2C_UNK data_ov067_02226a90;
extern M2C_UNK data_ov067_02226c40;

void func_ov067_02223b44(void *arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r5;

    func_020a6b2c(spC, &data_021ec67c);
    func_02001970(sp8, 0x1000);
    if (func_020aa5f0(arg0 + 0x6BC, spC, sp8) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_020a6bcc(spC);
    if (var_r5 != 0) {
        if (func_ov067_02223c28(arg0) != 0) {
            func_020af454(arg0);
            M2C_FIELD(arg0, s8 *, 0x6C4) = 1;
            func_ov067_02222700(arg0);
            func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226a90));
            return;
        }
        if (func_ov067_02223cb0(arg0) != 0) {
            func_020af454(arg0);
            func_020af480(arg0, *(PAIR8 *) (&data_ov067_022269b0));
            return;
        }
        func_ov067_02223d30(arg0);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov067_02226c40));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0x6C9) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226a80));
}

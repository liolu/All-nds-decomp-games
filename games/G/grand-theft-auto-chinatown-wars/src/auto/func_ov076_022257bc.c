/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b785c();              /* extern */
M2C_UNK func_020b79c4();                    /* extern */
M2C_UNK func_020b7bc4();                    /* extern */
s32 func_020b7c48();                             /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov076_02226f28;

void func_ov076_022257bc(s32 arg0) {
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;

    func_020abcc4(spC, &data_021ec67c);
    func_020b785c(arg0 + 0x238, spC);
    func_02016c74(spC);
    func_020b7bc4(arg0 + 0x238, 1);
    if (func_020b7c48(arg0 + 0x238) == 0x53) {
        func_020b79c4(arg0 + 0x238, 0x11);
    }
    func_020a6b2c(sp4, &data_021ec67c);
    func_02001970(sp0, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x22C, sp4, sp0);
    func_020a6bcc(sp4);
    if (temp_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov076_02226f28));
    }
}

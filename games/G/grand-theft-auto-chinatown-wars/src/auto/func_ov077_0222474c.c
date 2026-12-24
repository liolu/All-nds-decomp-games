/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b785c();              /* extern */
s32 func_ov077_022247fc();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov077_02226a44;
extern M2C_UNK data_ov077_02226f00;
extern M2C_UNK data_ov077_02226f08;
extern M2C_UNK data_ov077_02226f10;

void func_ov077_0222474c(s32 arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;

    if (func_ov077_022247fc() != 0) {
        func_020abcc4(sp10, &data_021ec67c);
        func_020b785c(arg0 + 0x4C, sp10);
        func_02016c74(sp10);
        func_020a3818(sp18, &data_ov077_02226a44);
        func_02001970(spC, 0x28000);
        func_020a1694(arg0 + 0x30C, sp18, spC);
        func_020a6b2c(sp4, &data_021ec67c);
        func_02001970(sp0, 0x1000);
        temp_r5 = func_020aa5f0(arg0 + 0x30C, sp4, sp0);
        func_020a6bcc(sp4);
        if (temp_r5 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov077_02226f10));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov077_02226f08));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov077_02226f00));
}

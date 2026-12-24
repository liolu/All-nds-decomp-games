/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020aa5f0(); /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov000_022028ac();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216f24;
extern M2C_UNK data_ov000_02216f2c;

void func_ov000_022021ec(void *arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r5;

    func_020a14b8(sp18);
    func_02002008(sp14, 0x46);
    func_020a6cf8(sp20, arg0 + 0x1C);
    func_020a1694(sp18, sp20, sp14);
    func_020a6b2c(spC, &data_021ec67c);
    func_02001970(sp8, 0x1000);
    if (func_020aa5f0(sp18, spC, sp8) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_020a6bcc(spC);
    if (var_r5 != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x3C) == 0) {
            M2C_FIELD(arg0, u8 *, 0x3C) = 1U;
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216f2c));
            func_020b61e8(&data_021ebfe2, 0x78, sp0);
            func_02002a58(sp0);
        } else {
            func_ov000_022028ac(arg0);
        }
    } else {
        M2C_FIELD(arg0, u8 *, 0x3C) = 0U;
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216f24));
    }
    func_020a17c8(sp18);
}

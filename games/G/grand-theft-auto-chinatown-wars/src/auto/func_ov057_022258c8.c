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
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a75ac();              /* extern */
M2C_UNK func_020a7770();   /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020ac7d0();         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov057_022258ac();        /* extern */
M2C_UNK func_ov057_022259c0();              /* extern */
s32 func_ov057_02225e38();                          /* extern */
extern M2C_UNK data_ov057_02229f58;
extern M2C_UNK data_ov057_0222a718;
extern M2C_UNK data_ov057_0222a720;

void func_ov057_022258c8(s32 arg0) {
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov057_02225e38() != 0) {
        func_ov057_022258ac(sp34, arg0 + 0x1C);
        func_020a6b2c(sp2C, sp34);
        func_02001970(sp28, 0x1000);
        temp_r5 = func_020aa5f0(arg0 + 0xCC, sp2C, sp28);
        func_020a6bcc(sp2C);
        func_02016c68(sp34);
        if (temp_r5 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222a720));
            return;
        }
        func_ov057_022259c0(arg0 + 0x1C, 1);
        func_ov057_022258ac(sp20, arg0 + 0x1C);
        func_020a75ac(sp20, 1);
        func_02016c68(sp20);
        func_ov057_022258ac(sp18, arg0 + 0x1C);
        func_020ac7d0(sp18, 0x100000, 0);
        func_02016c68(sp18);
        func_ov057_022258ac(sp10, arg0 + 0x1C);
        func_020a3818(sp3C, &data_ov057_02229f58);
        func_020ac720(sp10, sp3C, 0x23C00000);
        func_02016c68(sp10);
        func_ov057_022258ac(sp8, arg0 + 0x1C);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222a718));
        func_020a7770(sp8, arg0 + 0xCC, sp0);
        func_02002a58(sp0);
        func_02016c68(sp8);
    }
}

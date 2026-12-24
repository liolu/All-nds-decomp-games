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
M2C_UNK func_ov057_02225c28();                   /* extern */
M2C_UNK func_ov057_02225c34();         /* extern */
M2C_UNK func_ov057_02225c44();              /* extern */
s32 func_ov057_02225e38();                          /* extern */
extern M2C_UNK data_ov057_02229f64;
extern M2C_UNK data_ov057_0222a728;
extern M2C_UNK data_ov057_0222a730;
extern M2C_UNK data_ov057_0222a738;
extern M2C_UNK data_ov057_0222a740;

void func_ov057_02225ee8(s32 arg0) {
    s32 sp5C[3];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    if (func_ov057_02225e38() == 0) {
        return;
    }
    func_ov057_022258ac(sp54, arg0 + 0x1C);
    func_020a6b2c(sp4C, sp54);
    func_02001970(sp48, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0xC4, sp4C, sp48);
    func_020a6bcc(sp4C);
    func_02016c68(sp54);
    if (temp_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222a740));
        return;
    }
    func_ov057_022259c0(arg0 + 0x1C, 1);
    func_ov057_02225c28(arg0 + 0x1C);
    func_ov057_02225c34(arg0 + 0x1C, 0x15, 1);
    func_ov057_02225c44(arg0 + 0x1C, 1);
    func_ov057_022258ac(sp40, arg0 + 0x1C);
    func_020a75ac(sp40, 0);
    func_02016c68(sp40);
    func_ov057_022258ac(sp38, arg0 + 0x1C);
    func_020ac7d0(sp38, 0x100000, 0);
    func_02016c68(sp38);
    func_ov057_022258ac(sp30, arg0 + 0x1C);
    func_020a6b2c(sp28, sp30);
    func_02001970(sp48, 0x1000);
    temp_r5_2 = func_020aa5f0(arg0 + 0xBC, sp28, sp48);
    func_020a6bcc(sp28);
    func_02016c68(sp30);
    if (temp_r5_2 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222a738));
        return;
    }
    func_ov057_022258ac(sp20, arg0 + 0x1C);
    func_020a3818(sp5C, &data_ov057_02229f64);
    func_020ac720(sp20, sp5C, 0x23C00000);
    func_02016c68(sp20);
    func_ov057_022258ac(sp18, arg0 + 0x1C);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov057_0222a730));
    func_020a7770(sp18, arg0 + 0xBC, sp10);
    func_02002a58(sp10);
    func_02016c68(sp18);
    func_ov057_022258ac(sp8, arg0 + 0x1C);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222a728));
    func_020a7770(sp8, arg0 + 0xC4, sp0);
    func_02002a58(sp0);
    func_02016c68(sp8);
}

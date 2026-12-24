/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a22f4();                          /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a75ac();              /* extern */
M2C_UNK func_020a7770(); /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov057_02222b00();      /* extern */
M2C_UNK func_ov057_022258ac();     /* extern */
M2C_UNK func_ov057_022259c0();           /* extern */
M2C_UNK func_ov057_02225c28();                /* extern */
M2C_UNK func_ov057_02225c34();      /* extern */
M2C_UNK func_ov057_02225c44();           /* extern */
M2C_UNK func_ov057_02225c50();     /* extern */
s32 func_ov057_02225e38();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov057_0222a6f8;
extern M2C_UNK data_ov057_0222a700;
extern M2C_UNK data_ov057_0222a708;

void func_ov057_02225aec(void *arg0) {
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov057_02225e38() == 0) {
        return;
    }
    func_ov057_022258ac(sp34, arg0 + 0x1C);
    func_020a6b2c(sp2C, sp34);
    func_02001970(sp28, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0xC4, sp2C, sp28);
    func_020a6bcc(sp2C);
    func_02016c68(sp34);
    if (temp_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222a708));
        return;
    }
    func_ov057_022259c0(arg0 + 0x1C, 0);
    func_ov057_02225c28(arg0 + 0x1C);
    func_ov057_02225c34(arg0 + 0x1C, 5, -1);
    func_ov057_02225c44(arg0 + 0x1C, 1);
    func_ov057_022258ac(sp20, arg0 + 0x1C);
    func_020a75ac(sp20, 1);
    func_02016c68(sp20);
    if (M2C_FIELD(arg0, u8 *, 0xF0) != 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov057_0222a700));
        func_020b61e8(&data_021ebfe2, (0xF * M2C_FIELD(arg0, s32 *, 0xE0)) + func_020a22f4(arg0 + 0xEC), sp18);
        func_02002a58(sp18);
    }
    func_ov057_02222b00(arg0 + 0x1C, 1, 1);
    func_020b400c(sp10, &data_021ec67c);
    func_ov057_02225c50(arg0 + 0x1C, sp10);
    func_020a2660(sp10);
    func_ov057_022258ac(sp8, arg0 + 0x1C);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222a6f8));
    func_020a7770(sp8, arg0 + 0xC4, sp0);
    func_02002a58(sp0);
    func_02016c68(sp8);
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a22f4();                       /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();           /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a7650(); /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020a7790();   /* extern */
s32 func_ov068_0222636c();               /* extern */
M2C_UNK func_ov068_0222666c(); /* extern */
s32 *func_ov068_0222668c();              /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov068_0222b63c;
extern M2C_UNK data_ov068_0222be48;
extern M2C_UNK data_ov068_0222c1b8;
extern M2C_UNK data_ov068_0222c1c8;
extern M2C_UNK data_ov068_0222c1d8;
extern M2C_UNK data_ov068_0222c1e8;

void func_ov068_022264e8(void *arg0) {
    M2C_UNK sp0;
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp4[1];
    s32 var_r4;
    s32 var_r4_2;
    void *temp_r7;
    void *temp_r7_2;

    if ((func_020a74d8(arg0 + 0x1C) == 0) || (func_020a6f30(arg0 + 0x1C) == 0)) {
        return;
    }
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov068_0222be48));
    func_020a75c0(arg0 + 0x1C, sp30);
    func_02002a58(sp30);
    if (M2C_FIELD(arg0, u8 *, 0x81) == 0) {
        var_r4  = 0;
        temp_r7 = arg0 + 0x24;
        do {
            func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov068_0222c1e8));
            func_020a7770(&data_021ec67c, func_ov068_0222636c(temp_r7, var_r4), sp28);
            func_02002a58(sp28);
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov068_0222c1d8));
            func_020a7790(&data_021ec67c, func_ov068_0222636c(temp_r7, var_r4), sp20);
            func_02002a58(sp20);
            var_r4 += 1;
        } while (var_r4 < 5);
        return;
    }
    sp0       = arg0;
    var_r4_2  = 0;
    temp_r7_2 = arg0 + 0x4C;
    sp0       = arg0 + 0x1C;
    do {
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov068_0222c1c8));
        func_02002008(sp1C, *func_ov068_0222668c(temp_r7_2, var_r4_2));
        func_020a6cf8(sp74, sp0);
        func_020a7674(&data_021ec67c, sp74, sp1C, sp14);
        func_02002a58(sp14);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov068_0222c1b8));
        func_02002008(sp10, *func_ov068_0222668c(temp_r7_2, var_r4_2));
        func_020a6cf8(sp68, sp0);
        func_020a7650(&data_021ec67c, sp68, sp10, sp8);
        func_02002a58(sp8);
        var_r4_2 += 1;
    } while (var_r4_2 < 5);
    func_020a3818(sp44, &data_ov068_0222b63c);
    func_020a6cf8(sp5C, arg0 + 0x1C);
    func_020a6cf8(sp38, arg0 + 0x1C);
    func_020a2998(sp50, sp44, sp38);
    func_020a2990(sp4, sp50);
    func_ov068_0222666c(arg0 + 0xB0, sp5C, M2C_FIELD(arg0, s32 *, 0x64) + func_020a22f4(sp4));
}

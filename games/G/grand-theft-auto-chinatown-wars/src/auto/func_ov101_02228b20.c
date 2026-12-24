/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov101_022247fc();        /* extern */
M2C_UNK func_ov101_022265e0();                   /* extern */
s32 func_ov101_0222738c();                  /* extern */
s32 func_ov101_02227a48();                  /* extern */
M2C_UNK func_ov101_02227b60();        /* extern */
M2C_UNK func_ov101_02227ba4();        /* extern */
M2C_UNK func_ov101_02227c34(); /* extern */
M2C_UNK func_ov101_02228304(); /* extern */
M2C_UNK func_ov101_0222843c();                      /* extern */
M2C_UNK func_ov101_02228cbc();                      /* extern */
M2C_UNK func_ov101_02228d48(); /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov101_0222c028;

void func_ov101_02228b20(s32 arg0) {
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r4;
    s32 var_r5;

    func_020a854c(&data_021ec7a8, 0x4C9, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 1, 1, 1, 1);
    func_020b7848(sp48, func_ov101_0222738c(arg0 + 0x5C, 1) + 0x1C);
    func_ov101_02227b60(func_ov101_0222738c(arg0 + 0x5C, 0), sp48);
    func_02016c74(sp48);
    func_020b7848(sp40, func_ov101_0222738c(arg0 + 0x5C, 0) + 0x1C);
    func_ov101_02227ba4(func_ov101_0222738c(arg0 + 0x5C, 1), sp40);
    func_02016c74(sp40);
    var_r5  = 0;
    temp_r4 = arg0 + 0x5C;
    do {
        func_ov101_0222738c(temp_r4, var_r5);
        func_ov101_02228cbc();
        func_ov101_0222738c(temp_r4, var_r5);
        func_ov101_0222843c();
        var_r5 += 1;
    } while (var_r5 < 2);
    func_ov101_022247fc(sp38, func_ov101_02227a48(arg0 + 0x24, 5));
    func_ov101_022247fc(sp30, func_ov101_02227a48(arg0 + 0x24, 4));
    func_020b7848(sp28, func_ov101_0222738c(arg0 + 0x5C, 0) + 0x1C);
    func_020b7848(sp20, func_ov101_0222738c(arg0 + 0x5C, 1) + 0x1C);
    func_ov101_02228d48(arg0 + 0x490, sp38, sp30, sp28, sp20);
    func_02016c74(sp20);
    func_02016c74(sp28);
    func_020b01b8(sp30);
    func_020b01b8(sp38);
    func_ov101_02227c34(arg0 + 0x490, 0, 6, 0, 5);
    func_020b7848(sp18, func_ov101_0222738c(arg0 + 0x5C, 0) + 0x1C);
    func_020b7848(sp10, func_ov101_0222738c(arg0 + 0x5C, 1) + 0x1C);
    func_ov101_02228304(arg0 + 0x15E4, sp18, sp10);
    func_02016c74(sp10);
    func_02016c74(sp18);
    func_ov101_022265e0(arg0 + 0x15E4);
    func_020af480(arg0, *(PAIR8 *) (&data_ov101_0222c028));
}

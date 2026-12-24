/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02001970();
M2C_UNK func_02001c34();
M2C_UNK func_02001c54();
M2C_UNK func_02002a58();
M2C_UNK func_02016c68();
M2C_UNK func_02016c74();
M2C_UNK func_020a2a3c();
M2C_UNK func_020a3818();
M2C_UNK func_020a6e68();
s32 func_020a6f30();
s32 func_020a74d8();
M2C_UNK func_020a7674();
M2C_UNK func_020abc14();
M2C_UNK func_020abc28();
M2C_UNK func_020abcc4();
M2C_UNK func_020abd84();
M2C_UNK func_020abdb8();
M2C_UNK func_020ac720();
M2C_UNK func_020acb28();
M2C_UNK func_020ace18();
M2C_UNK func_020ad0d0();
M2C_UNK func_020af750();
s32 func_020b40f4();
M2C_UNK func_020bcdb4();
M2C_UNK func_ov107_022228f8();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov107_0222c074;
extern M2C_UNK data_ov107_0222c098;
extern M2C_UNK data_ov107_0222cb28;
extern M2C_UNK data_ov107_0222cb30;
extern M2C_UNK data_ov107_0222cb38;
void func_ov107_02223590(void *arg0) {
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 var_r6;
    s32 var_r4;
    s32 var_r7;
    func_020af750(arg0, *((s32 *) (((s8 *) arg0) + 0x34)), 0x4C1, 7, 1, 0, 1);
    var_r4 = (var_r6 = (var_r7 = 0));
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020abcc4(sp50, &data_021ec67c);
        var_r7 = 1;
        if (func_020a74d8(sp50) != 0) {
            var_r4 = 1;
        }
    }
    if ((var_r4 != 0) && (func_020a74d8(arg0 + 0x48) != 0)) {
        var_r6 = 1;
    }
    if (var_r7) {
        func_02016c74(sp50);
    }
    if (var_r6 != 0) {
        if ((*((u8 *) (((s8 *) arg0) + 0x50))) != 0) {
            func_020ad0d0(&data_021ec67c, 1, 0, 1);
            func_01fff558(sp48, arg0, *((PAIR8 *) (&data_ov107_0222cb38)));
            func_020ace18(&data_021ec67c, sp48);
            func_02002a58(sp48);
        } else {
            func_02001970(sp44, 0xFFFFD000);
            func_02001970(sp40, 0x5000);
            func_02001970(sp3C, 0);
            func_02001c34(sp70, sp44, sp40, sp3C);
            func_020a6e68(sp7C, arg0 + 0x48, sp70);
            func_02001c54(arg0 + 0x5C, sp7C);
            func_020ac720(&data_021ec67c, 0x5C + arg0, 0xC00000);
            if ((func_020b40f4(arg0 - (-0x48)) > 0x87) && (func_020b40f4(arg0 + 0x48) < 0xE1)) {
                func_01fff558(sp30, arg0, *((PAIR8 *) (&data_ov107_0222cb30)));
                func_02001970(sp38, 0x1000);
                func_020a7674(&data_021ec67c, arg0 + 0x5C, sp38, sp30);
                func_02002a58(sp30);
            } else {
                func_01fff558(sp24, arg0, *((PAIR8 *) (&data_ov107_0222cb28)));
                func_02001970(sp2C, 0x1000);
                func_020a7674(&data_021ec67c, arg0 + 0x5C, sp2C, sp24);
                func_02002a58(sp24);
            }
        }
    }
    func_020bcdb4(sp1C, &data_021ebfe9, 6, 0xA, 0);
    func_020abc28(arg0 + 0x40, sp1C);
    func_02016c68(sp1C);
    func_020acb28(arg0 + 0x40, 1);
    func_020a3818(sp64, &data_ov107_0222c074);
    func_020abd84(arg0 + 0x40, sp64, 1);
    func_020abdb8(arg0 + 0x40, 0x5A);
    func_020abc14(sp14, arg0 + 0x40);
    func_020a2a3c(spC, 0, 0);
    func_020a3818(sp58, &data_ov107_0222c098);
    func_ov107_022228f8(arg0 + 0x68, sp14, sp58, 0x5A, 1, spC, 1);
    func_02002a58(spC);
    func_02016c68(sp14);
}

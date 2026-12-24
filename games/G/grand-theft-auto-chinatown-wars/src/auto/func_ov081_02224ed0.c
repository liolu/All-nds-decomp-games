/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020adcd8();        /* extern */
s32 func_ov081_02224ab0();                  /* extern */
s32 func_ov081_02224abc();                       /* extern */
s32 func_ov081_02224cb8();                       /* extern */
s32 func_ov081_02224e00();                       /* extern */
s32 func_ov081_02224e08();                       /* extern */
s32 func_ov081_022250f0();                          /* extern */
M2C_UNK func_ov081_02225114();        /* extern */
M2C_UNK func_ov081_02225124();        /* extern */
M2C_UNK func_ov081_02225134();        /* extern */
M2C_UNK func_ov081_02225140();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov081_02228648;
extern M2C_UNK data_ov081_02228650;
extern M2C_UNK data_ov081_02228658;
extern M2C_UNK data_ov081_02228660;
extern M2C_UNK data_ov081_02228668;
extern M2C_UNK data_ov081_02228670;
extern M2C_UNK data_ov081_02228678;
extern M2C_UNK data_ov081_02228680;
extern M2C_UNK data_ov081_02228688;
extern M2C_UNK data_ov081_02228690;

void func_ov081_02224ed0(s32 arg0) {
    s32 sp70[2];
    s32 sp68[2];
    s32 sp60[2];
    s32 sp5C[1];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r4;

    func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 0, 1, 1, 1);
    var_r4 = 0;
    if (func_ov081_02224abc(arg0 + 0x1F0) > 0) {
        do {
            func_ov081_02224ab0(arg0 + 0x1F0, var_r4);
            if (func_ov081_022250f0() != 0) {
                func_ov081_02224ab0(arg0 + 0x1F0, var_r4);
                if (func_ov081_02224cb8() != 0) {
                    func_01fff558(sp70, arg0, *(PAIR8 *) (&data_ov081_02228690));
                    func_ov081_02225114(func_ov081_02224ab0(arg0 + 0x1F0, var_r4), sp70);
                    func_02002a58(sp70);
                    func_01fff558(sp68, arg0, *(PAIR8 *) (&data_ov081_02228688));
                    func_ov081_02225124(func_ov081_02224ab0(arg0 + 0x1F0, var_r4), sp68);
                    func_02002a58(sp68);
                    func_ov081_02225134(sp60, func_ov081_02224ab0(arg0 + 0x1F0, var_r4));
                    func_01fff558(sp54, arg0, *(PAIR8 *) (&data_ov081_02228680));
                    func_02002008(sp5C, 0x96);
                    func_020a7600(sp60, &data_021ec67c, sp5C, sp54);
                    func_02002a58(sp54);
                    func_02016c68(sp60);
                    func_01fff558(sp4C, arg0, *(PAIR8 *) (&data_ov081_02228678));
                    func_ov081_02225140(func_ov081_02224ab0(arg0 + 0x1F0, var_r4), sp4C);
                    func_02002a58(sp4C);
                }
            }
            var_r4 += 1;
        } while (var_r4 < func_ov081_02224abc(arg0 + 0x1F0));
    }
    if ((func_ov081_02224e00(arg0 + 0x620) != 0) && (func_ov081_02224cb8(arg0 + 0x620) != 0)) {
        if (func_ov081_02224e08(arg0 + 0x620) != 0) {
            func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov081_02228670));
            func_ov081_02225114(arg0 + 0x620, sp44);
            func_02002a58(sp44);
            func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov081_02228668));
            func_ov081_02225124(arg0 + 0x620, sp3C);
            func_02002a58(sp3C);
            func_ov081_02225134(sp34, arg0 + 0x620);
            func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov081_02228660));
            func_02002008(sp30, 0x96);
            func_020a7600(sp34, &data_021ec67c, sp30, sp28);
            func_02002a58(sp28);
            func_02016c68(sp34);
        }
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov081_02228658));
        func_ov081_02225140(arg0 + 0x620, sp20);
        func_02002a58(sp20);
    }
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov081_02228650));
    func_020adcd8(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov081_02228648));
    func_020ace08(&data_021ec67c, sp10);
    func_02002a58(sp10);
}

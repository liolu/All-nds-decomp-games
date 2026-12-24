/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020abcc4(...);
s32 func_020a6c54(...);
void func_02016c74(...);
s32 func_ov020_022227a0(...);
void func_ov020_02222f94(...);
s32 func_020a74f0(...);
void func_02016c68(...);
void func_02001c44(...);
void func_02002008(...);
void func_02001c34(...);
void func_020a6e68(...);
void func_02001c54(...);
s32 func_020bde88(...);
s32 func_020be358(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_020a6d30(...);
void func_020a6cb4(...);
void func_020a6b2c(...);
void func_020a7514(...);
void func_020a6bcc(...);
void func_020b8824(...);
void func_ov020_02223438(...);
void func_ov020_022231fc(...);
void func_020a2a74(...);
void func_020abe24(...);
void func_020b7848(...);
void func_ov020_022237c8(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

s32 func_ov020_02223488(s8 *arg0, s32 arg1) {
    s32 spCC[3];
    s32 spC0[3];
    s32 spB4[3];
    s32 spA8[3];
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp8C[1];
    s32 sp84[2];
    s32 sp7C[2];
    s32 sp74[2];
    s32 sp70[1];
    s32 sp6C[1];
    s32 sp68[1];
    s32 sp64[1];
    s32 sp60[1];
    s32 sp58[2];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp44[2];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18;
    s32 sp14;
    s32 temp_r4;
    s8 *var_r4;
    s32 var_r7;
    s32 var_r6;
    s32 temp_r0;
    s32 var_r6_2;
    s8 *var_r4_2;
    s32 var_r6_3;
    s8 *var_r4_3;
    s32 var_r6_4;
    s8 *var_r4_4;

    sp14 = (s32) (arg1);
    if ((func_020a74d8(arg0 + 0x264) != 0) && (func_020a6f30(arg0 + 0x264) != 0)) {
        func_020abcc4(sp7C, &data_021ec67c);
        temp_r4 = (s32) (func_020a6c54(sp7C, arg0 + 0x264));
        func_02016c74(sp7C);
        if (temp_r4 != 0) {
            ((VC1 *) (((s8 *) arg0 + 0x264)))->v();
        }
    }
    sp18   = (s32) (0);
    var_r4 = (s8 *) (arg0 + 0x1C);
loop_5:
    var_r7 = (s32) (0);
    var_r6 = (s32) (0);
    if (func_ov020_022227a0(var_r4) != 0) {
        func_ov020_02222f94(sp74, var_r4);
        var_r7 = (s32) (1);
        if (func_020a74f0(sp74) != 0) {
            var_r6 = (s32) (1);
        }
    }
    if (var_r7 != 0) {
        func_02016c68(sp74);
    }
    if (var_r6 != 0) {
        return (s32) (0);
    }
    var_r4 += 0xC0;
    temp_r0 = (s32) (sp18 + 1);
    sp18    = (s32) (temp_r0);
    if (temp_r0 >= 3) {
        if ((func_020a74d8(arg0 + 0x264) != 0) && (func_020a74f0(arg0 + 0x264) != 0)) {
            ((VC0 *) (((s8 *) arg0 + 0x264)))->v();
        }
        func_02001c44(spCC);
        func_02001c44(spC0);
        func_020abcc4(sp84, &data_021ec67c);
        if (func_020a74d8(sp84) != 0) {
            func_02002008(sp68, 0);
            func_02002008(sp6C, -0x19);
            func_02002008(sp70, 0);
            func_02001c34(spA8, sp70, sp6C, sp68);
            func_020a6e68(spB4, sp84, spA8);
            func_02001c54(spCC, spB4);
            func_02002008(sp64, 0);
            if (func_020bde88(&data_021ebfe9, spCC, 0, spC0, sp8C, sp64, 0, 0, 0) != 0) {
                func_02002008(sp60, 5);
                if (func_020be358(&data_021ebfe9, spC0, sp60, 0) == 0) {
                    if ((func_020a74d8(arg0 + 0x264) == 0) || (func_020a6f30(arg0 + 0x264) == 0)) {
                        func_020bcfa0(sp58, &data_021ebfe9, arg0 + 0x25C, 0, 1, 0);
                        func_020b785c(arg0 + 0x264, sp58);
                        func_02016c74(sp58);
                    }
                    if ((func_020a74d8(arg0 + 0x264) == 0) || (func_020a6f30(arg0 + 0x264) == 0)) {
                        goto block_24;
                    }
                    func_020a6d30(arg0 + 0x264, spC0, 1, 0);
                    func_02002008(sp4C, 0);
                    func_02002008(sp50, 0);
                    func_02002008(sp54, 0);
                    func_02001c34(sp9C, sp54, sp50, sp4C);
                    func_020a6cb4(arg0 + 0x264, sp9C);
                    func_020a6b2c(sp44, &data_021ec67c);
                    func_020a7514(arg0 + 0x264, sp44);
                    func_020a6bcc(sp44);
                    func_020b8824(arg0 + 0x264, 0x17);
                    if (sp14 != 0) {
                        var_r6_2 = (s32) (0);
                        if ((s32) M2C_FIELD(arg0, s32 *, 0x274) > 0) {
                            var_r4_2 = (s8 *) (arg0 + 0x1C);
                            do {
                                if (func_ov020_022227a0(var_r4_2) == 0) {
                                    func_ov020_02223438(sp40, arg0 + 0x26C);
                                    func_ov020_022231fc(var_r4_2, sp40, M2C_FIELD(arg0, s32 *, 0x270));
                                    func_020a2a74(sp40);
                                } else {
                                    func_ov020_02222f94(sp38, var_r4_2);
                                    func_020abe24(sp38, spC0, 1, 1);
                                    func_02016c68(sp38);
                                }
                                var_r6_2 += 1;
                                var_r4_2 += 0xC0;
                            } while (var_r6_2 < (s32) M2C_FIELD(arg0, s32 *, 0x274));
                        }
                    } else {
                        var_r6_3 = (s32) (0);
                        var_r4_3 = (s8 *) (arg0 + 0x1C);
                        do {
                            if (func_ov020_022227a0(var_r4_3) != 0) {
                                func_ov020_02222f94(sp30, var_r4_3);
                                func_020abe24(sp30, spC0, 1, 1);
                                func_02016c68(sp30);
                            }
                            var_r6_3 += 1;
                            var_r4_3 += 0xC0;
                        } while (var_r6_3 < 3);
                    }
                    var_r6_4 = (s32) (0);
                    var_r4_4 = (s8 *) (arg0 + 0x1C);
                    do {
                        if (func_ov020_022227a0(var_r4_4) != 0) {
                            func_020b7848(sp28, arg0 + 0x264);
                            func_02002008(sp1C, 0);
                            func_02002008(sp20, 0);
                            func_02002008(sp24, 0);
                            func_02001c34(sp90, sp24, sp20, sp1C);
                            func_ov020_022237c8(var_r4_4, sp28, 1, sp90);
                            func_02016c74(sp28);
                        }
                        var_r6_4 += 1;
                        var_r4_4 += 0xC0;
                    } while (var_r6_4 < 3);
                    func_02016c74(sp84);
                    return (s32) (1);
                }
            }
        }
    block_24:
        func_02016c74(sp84);
        return (s32) (0);
    }
    goto loop_5;
}
}

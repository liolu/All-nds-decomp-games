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
void func_020a6cf8(...);
s32 func_020bde88(...);
s32 func_020be194(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_020a6d30(...);
void func_02001c34(...);
void func_020a6cb4(...);
void func_02001ff8(...);
void func_020a7564(...);
void func_020b8824(...);
void func_ov020_02223438(...);
void func_ov020_022231fc(...);
void func_020a2a74(...);
void func_020abe24(...);
void func_020b7848(...);
void func_ov020_022237c8(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

s32 func_ov020_022238e8(s8 *arg0, s32 arg1) {
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp64[1];
    s32 sp60[1];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp4C[1];
    s32 sp44[2];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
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
        func_020abcc4(sp58, &data_021ec67c);
        temp_r4 = (s32) (func_020a6c54(sp58, arg0 + 0x264));
        func_02016c74(sp58);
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
        func_ov020_02222f94(sp50, var_r4);
        var_r7 = (s32) (1);
        if (func_020a74f0(sp50) != 0) {
            var_r6 = (s32) (1);
        }
    }
    if (var_r7 != 0) {
        func_02016c68(sp50);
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
        func_02001c44(spA4);
        func_02002008(sp4C, 0);
        func_020a6cf8(sp8C, &data_021ec67c);
        if (func_020bde88(&data_021ebfe9, sp8C, 0, spA4, sp64, sp4C, 0, 0, 0) != 0) {
            func_02001c44(sp98);
            if (func_020be194(&data_021ebfe9, spA4, 0, sp98, sp60, 0, 0) != 0) {
                if ((func_020a74d8(arg0 + 0x264) == 0) || (func_020a6f30(arg0 + 0x264) == 0)) {
                    func_020bcfa0(sp44, &data_021ebfe9, arg0 + 0x25C, 0, 1, 0);
                    func_020b785c(arg0 + 0x264, sp44);
                    func_02016c74(sp44);
                }
                if ((func_020a74d8(arg0 + 0x264) == 0) || (func_020a6f30(arg0 + 0x264) == 0)) {
                    goto block_23;
                }
                func_020a6d30(arg0 + 0x264, sp98, 1, 0);
                func_02002008(sp38, 0);
                func_02002008(sp3C, 0);
                func_02002008(sp40, 0);
                func_02001c34(sp80, sp40, sp3C, sp38);
                func_020a6cb4(arg0 + 0x264, sp80);
                func_02001ff8(sp74, spA4);
                func_020a7564(arg0 + 0x264, sp74);
                func_020b8824(arg0 + 0x264, 0x17);
                if (sp14 != 0) {
                    var_r6_2 = (s32) (0);
                    if ((s32) M2C_FIELD(arg0, s32 *, 0x274) > 0) {
                        var_r4_2 = (s8 *) (arg0 + 0x1C);
                        do {
                            if (func_ov020_022227a0(var_r4_2) == 0) {
                                func_ov020_02223438(sp34, arg0 + 0x26C);
                                func_ov020_022231fc(var_r4_2, sp34, M2C_FIELD(arg0, s32 *, 0x270));
                                func_020a2a74(sp34);
                            } else {
                                func_ov020_02222f94(sp2C, var_r4_2);
                                func_020abe24(sp2C, sp98, 1, 1);
                                func_02016c68(sp2C);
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
                            func_ov020_02222f94(sp24, var_r4_3);
                            func_020abe24(sp24, sp98, 1, 1);
                            func_02016c68(sp24);
                        }
                        var_r6_3 += 1;
                        var_r4_3 += 0xC0;
                    } while (var_r6_3 < 3);
                }
                var_r6_4 = (s32) (0);
                var_r4_4 = (s8 *) (arg0 + 0x1C);
                do {
                    if (func_ov020_022227a0(var_r4_4) != 0) {
                        func_020b7848(sp1C, arg0 + 0x264);
                        func_02001ff8(sp68, spA4);
                        func_ov020_022237c8(var_r4_4, sp1C, 0, sp68);
                        func_02016c74(sp1C);
                    }
                    var_r6_4 += 1;
                    var_r4_4 += 0xC0;
                } while (var_r6_4 < 3);
                return (s32) (1);
            }
        }
    block_23:
        return (s32) (0);
    }
    goto loop_5;
}
}

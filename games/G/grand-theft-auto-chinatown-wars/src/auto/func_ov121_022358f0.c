/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02005174();
s32 func_02004b54();
s32 func_0205abf8();
void func_ov121_02235eec();
void func_ov121_02236020();
void func_ov121_02235e60();
extern M2C_UNK func_ov121_02236248;
extern M2C_UNK func_ov121_022362ec;
extern M2C_UNK func_ov121_02236390;
extern M2C_UNK func_ov121_02236434;
extern M2C_UNK func_ov121_022364d8;
extern M2C_UNK func_ov121_02236584;
extern M2C_UNK func_ov121_02236628;
extern M2C_UNK func_ov121_022366dc;
extern M2C_UNK func_ov121_02236780;
extern M2C_UNK func_ov121_02236854;
extern M2C_UNK func_ov121_022368f8;
extern M2C_UNK func_ov121_02236920;
extern M2C_UNK func_ov121_02236948;
extern M2C_UNK func_ov121_02236970;
extern M2C_UNK func_ov121_02236998;

void func_ov121_022358f0(s32 arg0) {
    s32 temp_r1;
    s32 temp_r1_10;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r1_9;
    s32 var_r0;
    s32 var_r0_10;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r0_8;
    s32 var_r0_9;

    func_ov121_02235eec(arg0,
                        func_0205abf8(arg0 + 0x188, func_02004b54(func_02005174(), 0x27), (s32) &func_ov121_02236948, 0,
                                      /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x100, /* extra? */ 0x20, /* extra? */ 1,
                                      /* extra? */ -1, /* extra? */ -1, /* extra? */ 0),
                        0xE, 7, /* extra? */ M2C_FIELD(arg0, s32 *, 0x2D4), /* extra? */ 0xA);
    func_ov121_02235eec(arg0,
                        func_0205abf8(arg0 + 0x188, func_02004b54(func_02005174(), 0x28), (s32) &func_ov121_02236970, 0,
                                      /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x100, /* extra? */ 0x20, /* extra? */ 1,
                                      /* extra? */ -1, /* extra? */ -1, /* extra? */ 0),
                        0xE, 7, /* extra? */ M2C_FIELD(arg0, s32 *, 0x2D8), /* extra? */ 0xA);
    func_ov121_02236020(arg0,
                        func_0205abf8(arg0 + 0x188, func_02004b54(func_02005174(), 0x29), (s32) &func_ov121_02236998, 0,
                                      /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x100, /* extra? */ 0x20, /* extra? */ 1,
                                      /* extra? */ -1, /* extra? */ -1, /* extra? */ 0),
                        2, 7, /* extra? */ M2C_FIELD(arg0, s32 *, 0x2DC));
    temp_r1 = func_0205abf8(arg0 + 0x188, func_02004b54(func_02005174(), 0x33), (s32) &func_ov121_02236628, 0, /* extra? */ 0,
                            /* extra? */ 0, /* extra? */ 0x100, /* extra? */ 0x20, /* extra? */ 1, /* extra? */ 0x18C,
                            /* extra? */ -1, /* extra? */ 0);
    if (M2C_FIELD(arg0, u8 *, 0x2EB) != 0) {
        var_r0 = 0x4CE;
    } else {
        var_r0 = 0x4CF;
    }
    func_ov121_02235e60(arg0, temp_r1, 0, 7, /* extra? */ var_r0);
    temp_r1_2 = func_0205abf8(arg0 + 0x188, func_02004b54(func_02005174(), 0x2D), (s32) &func_ov121_02236248, 0,
                              /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x100, /* extra? */ 0x20, /* extra? */ 1,
                              /* extra? */ -1, /* extra? */ -1, /* extra? */ 0);
    if (M2C_FIELD(arg0, u8 *, 0x2E5) != 0) {
        var_r0_2 = 0x4CE;
    } else {
        var_r0_2 = 0x4CF;
    }
    func_ov121_02235e60(arg0, temp_r1_2, 0x12, 7, /* extra? */ var_r0_2);
    temp_r1_3 = func_0205abf8(arg0 + 0x188, func_02004b54(func_02005174(), 0x6D), (s32) &func_ov121_022362ec, 0,
                              /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x100, /* extra? */ 0x20, /* extra? */ 1,
                              /* extra? */ -1, /* extra? */ -1, /* extra? */ 0);
    if (M2C_FIELD(arg0, u8 *, 0x2E6) != 0) {
        var_r0_3 = 0x4CE;
    } else {
        var_r0_3 = 0x4CF;
    }
    func_ov121_02235e60(arg0, temp_r1_3, 0x12, 7, /* extra? */ var_r0_3);
    func_ov121_02235eec(arg0,
                        func_0205abf8(arg0 + 0x188, func_02004b54(func_02005174(), 0x64), (s32) &func_ov121_022368f8, 0,
                                      /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x100, /* extra? */ 0x20, /* extra? */ 1,
                                      /* extra? */ -1, /* extra? */ -1, /* extra? */ 0),
                        0x12, 7, /* extra? */ M2C_FIELD(arg0, s32 *, 0x2CC), /* extra? */ 0xA);
    temp_r1_4 = func_0205abf8(arg0 + 0x188, func_02004b54(func_02005174(), 0x6C), (s32) &func_ov121_02236854, 0,
                              /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x100, /* extra? */ 0x20, /* extra? */ 1,
                              /* extra? */ -1, /* extra? */ -1, /* extra? */ 0);
    if (M2C_FIELD(arg0, u8 *, 0x2ED) != 0) {
        var_r0_4 = 0x4CE;
    } else {
        var_r0_4 = 0x4CF;
    }
    func_ov121_02235e60(arg0, temp_r1_4, 0x12, 7, /* extra? */ var_r0_4);
    temp_r1_5 = func_0205abf8(arg0 + 0x188, func_02004b54(func_02005174(), 0x2E), (s32) &func_ov121_02236434, 0,
                              /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x100, /* extra? */ 0x20, /* extra? */ 1,
                              /* extra? */ -1, /* extra? */ -1, /* extra? */ 0);
    if (M2C_FIELD(arg0, u8 *, 0x2E8) != 0) {
        var_r0_5 = 0x4CE;
    } else {
        var_r0_5 = 0x4CF;
    }
    func_ov121_02235e60(arg0, temp_r1_5, 0x11, 7, /* extra? */ var_r0_5);
    temp_r1_6 = func_0205abf8(arg0 + 0x188, func_02004b54(func_02005174(), 0x2F), (s32) &func_ov121_022364d8, 0,
                              /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x100, /* extra? */ 0x20, /* extra? */ 1,
                              /* extra? */ -1, /* extra? */ -1, /* extra? */ 0);
    if (M2C_FIELD(arg0, u8 *, 0x2E9) != 0) {
        var_r0_6 = 0x4CE;
    } else {
        var_r0_6 = 0x4CF;
    }
    func_ov121_02235e60(arg0, temp_r1_6, 0xB, 7, /* extra? */ var_r0_6);
    temp_r1_7 = func_0205abf8(arg0 + 0x188, func_02004b54(func_02005174(), 0x30), (s32) &func_ov121_02236584, 0,
                              /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x100, /* extra? */ 0x20, /* extra? */ 1,
                              /* extra? */ -1, /* extra? */ -1, /* extra? */ 0);
    if (M2C_FIELD(arg0, u8 *, 0x2EA) != 0) {
        var_r0_7 = 0x4CE;
    } else {
        var_r0_7 = 0x4CF;
    }
    func_ov121_02235e60(arg0, temp_r1_7, 0xA, 7, /* extra? */ var_r0_7);
    temp_r1_8 = func_0205abf8(arg0 + 0x188, func_02004b54(func_02005174(), 0x6F), (s32) &func_ov121_02236390, 0,
                              /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x100, /* extra? */ 0x20, /* extra? */ 1,
                              /* extra? */ -1, /* extra? */ -1, /* extra? */ 0);
    if (M2C_FIELD(arg0, u8 *, 0x2E7) != 0) {
        var_r0_8 = 0x4CE;
    } else {
        var_r0_8 = 0x4CF;
    }
    func_ov121_02235e60(arg0, temp_r1_8, 0xA, 7, /* extra? */ var_r0_8);
    temp_r1_9 = func_0205abf8(arg0 + 0x188, func_02004b54(func_02005174(), 0x32), (s32) &func_ov121_02236780, 0,
                              /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x100, /* extra? */ 0x20, /* extra? */ 1,
                              /* extra? */ -1, /* extra? */ -1, /* extra? */ 0);
    if (M2C_FIELD(arg0, u8 *, 0x2EC) != 0) {
        var_r0_9 = 0x4CE;
    } else {
        var_r0_9 = 0x4CF;
    }
    func_ov121_02235e60(arg0, temp_r1_9, 1, 7, /* extra? */ var_r0_9);
    temp_r1_10 = func_0205abf8(arg0 + 0x188, func_02004b54(func_02005174(), 0x6E), (s32) &func_ov121_022366dc, 0,
                               /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x100, /* extra? */ 0x20, /* extra? */ 1,
                               /* extra? */ -1, /* extra? */ -1, /* extra? */ 0);
    if (M2C_FIELD(arg0, u8 *, 0x2EE) != 0) {
        var_r0_10 = 0x4CE;
    } else {
        var_r0_10 = 0x4CF;
    }
    func_ov121_02235e60(arg0, temp_r1_10, 0x13, 7, /* extra? */ var_r0_10);
    func_ov121_02235eec(arg0,
                        func_0205abf8(arg0 + 0x188, func_02004b54(func_02005174(), 0x74), (s32) &func_ov121_02236920, 0,
                                      /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x100, /* extra? */ 0x20, /* extra? */ 1,
                                      /* extra? */ -1, /* extra? */ -1, /* extra? */ 0),
                        0xC, 7, /* extra? */ M2C_FIELD(arg0, s32 *, 0x2D0), /* extra? */ 4);
}

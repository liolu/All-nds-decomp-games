/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02007778(); /* extern */
M2C_UNK func_0200be64();        /* extern */
M2C_UNK func_0200c408();            /* extern */
M2C_UNK func_0200c420();                 /* extern */
M2C_UNK func_0200c48c();                 /* extern */
M2C_UNK func_02053820();      /* extern */
M2C_UNK func_02053b54();                            /* extern */
M2C_UNK func_020543e8();              /* extern */
M2C_UNK func_02055e14();         /* extern */
M2C_UNK func_02055f94(); /* extern */
void *func_02056074();                        /* extern */
void *func_0205607c();                        /* extern */
M2C_UNK func_02056084();            /* extern */
M2C_UNK func_ov152_02237848();  /* extern */
M2C_UNK func_ov152_02237b54();                /* extern */
s32 func_ov152_02239bbc();                  /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_027e0118;
extern M2C_UNK func_ov152_02237ad8;
extern M2C_UNK func_ov152_02237af4;
extern M2C_UNK func_ov152_02237b24;

void func_ov152_02237224(void *arg0) {
    s32 sp40;
    s32 sp3C;
    s32 sp38;
    s32 sp34;
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s16 temp_r6;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r4;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r7;
    void *var_r0;
    void *var_r0_2;
    void *var_r0_3;
    void *var_r1;

    func_02053b54();
    temp_r4 = M2C_FIELD(&data_021e1a3c, s32 *, 4);
    temp_r0 = func_ov152_02239bbc(temp_r4, 7);
    if (temp_r0 != 0) {
        var_r0 = func_02007778(&data_027e0118, temp_r0, 0, 0, 0, 0x42, 0x1BE, 1, 0xC, 0, 0);
    } else {
        var_r0 = NULL;
    }
    M2C_FIELD(arg0, void **, 0x370) = var_r0;
    func_0200c48c(M2C_FIELD(arg0, void **, 0x370), 1);
    func_0200c420(M2C_FIELD(arg0, void **, 0x370), 1);
    temp_r0_2 = func_ov152_02239bbc(temp_r4, 3);
    if (temp_r0_2 != 0) {
        var_r1 = func_02007778(&data_027e0118, temp_r0_2, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
    } else {
        var_r1 = NULL;
    }
    func_02055e14(arg0 + 0x90, var_r1, 1);
    func_02055f94(arg0 + 0x90, func_ov152_02239bbc(temp_r4, 0), 8, 8, 1, 1);
    func_02056084(arg0 + 0x90, 0, 0);
    temp_r0_3                        = func_02056074(arg0 + 0x90);
    M2C_FIELD(temp_r0_3, u8 *, 0x12) = (u8) (0x18 | (M2C_FIELD(temp_r0_3, u8 *, 0x12) & 3));
    func_02053820(arg0 + 0x90, 1, &func_ov152_02237ad8);
    func_020543e8(arg0, arg0 + 0x90);
    func_ov152_02237b54(arg0);
    func_02055f94(arg0 + 0x200, func_ov152_02239bbc(temp_r4, 0xD), 8, 8, 1, 1);
    temp_r0_4                        = func_0205607c(arg0 + 0x200);
    M2C_FIELD(temp_r0_4, u8 *, 0x12) = (u8) ((M2C_FIELD(temp_r0_4, u8 *, 0x12) & 3) | 4);
    sp3C                             = 0x1000;
    sp40                             = 0xFFFFF000;
    func_0200be64(func_0205607c(arg0 + 0x200), &sp40, &sp3C);
    temp_r6 = M2C_FIELD(func_0205607c(arg0 + 0x200), s16 *, 0x1A);
    temp_r7 = func_0205607c(arg0 + 0x200);
    func_0200c408(func_0205607c(arg0 + 0x200), M2C_FIELD(temp_r7, s16 *, 0x18) + 0x10, temp_r6);
    func_02053820(arg0 + 0x200, 1, &func_ov152_02237af4);
    func_020543e8(arg0, arg0 + 0x200);
    func_02055f94(arg0 + 0x148, func_ov152_02239bbc(temp_r4, 0xD), 8, 8, 1, 1);
    temp_r0_5                        = func_0205607c(arg0 + 0x148);
    M2C_FIELD(temp_r0_5, u8 *, 0x12) = (u8) ((M2C_FIELD(temp_r0_5, u8 *, 0x12) & 3) | 4);
    sp34                             = 0x1000;
    sp38                             = 0x1000;
    func_0200be64(func_0205607c(arg0 + 0x148), &sp38, &sp34);
    func_02053820(arg0 + 0x148, 1, &func_ov152_02237b24);
    func_020543e8(arg0, arg0 + 0x148);
    func_02055f94(arg0 + 0x2B8, func_ov152_02239bbc(temp_r4, 0xE), 0, 0, 0, 1);
    temp_r0_6                        = func_0205607c(arg0 + 0x2B8);
    M2C_FIELD(temp_r0_6, u8 *, 0x12) = (u8) (0x2C | (M2C_FIELD(temp_r0_6, u8 *, 0x12) & 3));
    sp2C                             = 0x1000;
    sp30                             = 0x1000;
    func_0200be64(func_0205607c(arg0 + 0x2B8), &sp30, &sp2C);
    func_02053820(arg0 + 0x2B8, 1, &func_ov152_02237b24);
    func_020543e8(arg0, arg0 + 0x2B8);
    temp_r0_7 = func_ov152_02239bbc(temp_r4, 0xA);
    if (temp_r0_7 != 0) {
        var_r0_2 = func_02007778(&data_027e0118, temp_r0_7, 0, 0, 0, 0x40, 0x1AB, 1, 7, 0, 0);
    } else {
        var_r0_2 = NULL;
    }
    M2C_FIELD(arg0, void **, 0x374) = var_r0_2;
    func_0200c48c(M2C_FIELD(arg0, void **, 0x374), 1);
    func_0200c420(M2C_FIELD(arg0, void **, 0x374), 1);
    M2C_FIELD(arg0, s32 *, 0x388) = 0xF;
    M2C_FIELD(arg0, s32 *, 0x38C) = 9;
    M2C_FIELD(arg0, s32 *, 0x390) = 8;
    M2C_FIELD(arg0, s32 *, 0x394) = 0x10;
    M2C_FIELD(arg0, s32 *, 0x398) = 0xC;
    M2C_FIELD(arg0, s32 *, 0x39C) = 0xB;
    temp_r0_8                     = func_ov152_02239bbc(temp_r4, M2C_FIELD(arg0, s32 *, 0x388));
    if (temp_r0_8 != 0) {
        var_r0_3 = func_02007778(&data_027e0118, temp_r0_8, 0, 0, 0, 0x15, 0x1A9, 1, 0xE, 0, 0);
    } else {
        var_r0_3 = NULL;
    }
    M2C_FIELD(arg0, void **, 0x378) = var_r0_3;
    func_0200c48c(M2C_FIELD(arg0, void **, 0x378), 1);
    func_0200c420(M2C_FIELD(arg0, void **, 0x378), 1);
    sp24 = 0;
    sp28 = 0;
    func_0200be64(M2C_FIELD(arg0, void **, 0x378), &sp28, &sp24);
    M2C_FIELD(arg0, s32 *, 0x380) = 0;
    sp1C                          = M2C_FIELD(arg0, s32 *, 0x380);
    sp20                          = M2C_FIELD(arg0, s32 *, 0x380);
    func_ov152_02237848(arg0, &sp20, &sp1C);
}

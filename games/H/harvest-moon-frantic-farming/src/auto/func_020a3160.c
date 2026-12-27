#include "m2c.h"

M2C_UNK func_02009d2c();          /* extern */
M2C_UNK func_02009d44(); /* extern */
M2C_UNK func_0200d624();        /* extern */
M2C_UNK func_02024a04();           /* extern */
s32 func_02032d98();             /* extern */
M2C_UNK func_020343b0();  /* extern */
M2C_UNK func_0207ce08();    /* extern */
M2C_UNK func_0207ce98(); /* extern */
M2C_UNK func_020a3cdc();                 /* extern */
M2C_UNK func_020a4598();                      /* extern */
M2C_UNK func_020a4da8();                      /* extern */
u32 func_020c1b3c();                        /* extern */
M2C_UNK func_020c1ea4(); /* extern */
M2C_UNK func_020c2b38(); /* extern */
extern M2C_UNK data_020ef70c;

void func_020a3160(void *arg0, u32 arg1, s32 arg2) {
    s32 sp44;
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
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_7;
    s32 var_r5;
    u32 temp_r0_2;
    u32 temp_r0_4;
    u32 temp_r0_5;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r3;
    void *temp_r4_3;
    void *temp_r4_4;
    void *temp_r4_5;
    void *temp_r4_6;

    var_r5 = arg2;
    switch (arg1) {
        default:
            break;
        case 0:
            if ((M2C_FIELD(arg0, s32 *, 0x128) == 3) && (M2C_FIELD(arg0, u8 *, 0xF0) == 0)) {
                temp_r0                       = M2C_FIELD(arg0, s32 *, 0x110) - 1;
                M2C_FIELD(arg0, s32 *, 0x110) = temp_r0;
                if (temp_r0 < 0) {
                    M2C_FIELD(arg0, s32 *, 0x110) = 0x11;
                }
                M2C_FIELD(arg0, s8 *, 0x12C)  = 0;
                M2C_FIELD(arg0, s32 *, 0x128) = 0;
                func_020a4598(arg0);
                temp_r4 = func_02032d98(&data_020ef70c, M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD(arg0, s32 *, 0x110));
                func_020c1ea4(M2C_FIELD(arg0, s32 *, 0x108), 0, 0xA0, 0x100, 0x48, 0);
                temp_r0_2 = func_020c1b3c(M2C_FIELD(arg0, s32 *, 0x108), temp_r4);
                func_020c2b38(M2C_FIELD(arg0, s32 *, 0x108), temp_r4, 0x80 - ((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F)) >> 1),
                              0xA0, 0);
                temp_r2 = M2C_FIELD(arg0, void **, 0x100);
                func_02024a04(M2C_FIELD(temp_r2, s32 *, 8) + 0xA000, 0xA000,
                              (M2C_FIELD(temp_r2, s16 *, 4) * M2C_FIELD(temp_r2, s16 *, 6)) - 0xB000);
            } else {
                var_r5 = 0;
            }
            break;
        case 1:
            if ((M2C_FIELD(arg0, s32 *, 0x128) == 3) && (M2C_FIELD(arg0, u8 *, 0xF0) == 0)) {
                temp_r0_3                     = M2C_FIELD(arg0, s32 *, 0x110) + 1;
                M2C_FIELD(arg0, s32 *, 0x110) = temp_r0_3;
                if ((u32) temp_r0_3 >= 0x12U) {
                    M2C_FIELD(arg0, s32 *, 0x110) = 0;
                }
                M2C_FIELD(arg0, s8 *, 0x12C)  = 1;
                M2C_FIELD(arg0, s32 *, 0x128) = 0;
                func_020a4598(arg0);
                temp_r4_2 = func_02032d98(&data_020ef70c, M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD(arg0, s32 *, 0x110));
                func_020c1ea4(M2C_FIELD(arg0, s32 *, 0x108), 0, 0xA0, 0x100, 0x48, 0);
                temp_r0_4 = func_020c1b3c(M2C_FIELD(arg0, s32 *, 0x108), temp_r4_2);
                func_020c2b38(M2C_FIELD(arg0, s32 *, 0x108), temp_r4_2, 0x80 - ((s32) (temp_r0_4 + (temp_r0_4 >> 0x1F)) >> 1),
                              0xA0, 0);
                temp_r2_2 = M2C_FIELD(arg0, void **, 0x100);
                func_02024a04(M2C_FIELD(temp_r2_2, s32 *, 8) + 0xA000, 0xA000,
                              (M2C_FIELD(temp_r2_2, s16 *, 4) * M2C_FIELD(temp_r2_2, s16 *, 6)) - 0xB000);
            } else {
                var_r5 = 0;
            }
            break;
        case 2:
            if (M2C_FIELD(arg0, s32 *, 0x128) == 3) {
                func_020a3cdc(arg0, M2C_FIELD(arg0, s32 *, 0x110));
                func_0207ce08(M2C_FIELD(arg0, void **, 0x84), 2, 0);
                func_0207ce08(M2C_FIELD(arg0, void **, 0x84), 1, 0);
                temp_r4_3                        = M2C_FIELD(arg0, void **, 0x11C);
                M2C_FIELD(temp_r4_3, s32 *, 0)   = 0;
                M2C_FIELD(temp_r4_3, s16 *, 0xE) = 0;
                sp3C                             = 0x4CC;
                sp38                             = 0x1000;
                func_0200d624(temp_r4_3, &sp38, &sp3C);
                M2C_FIELD(temp_r4_3, s32 *, 0x10) = 0;
                M2C_FIELD(temp_r4_3, s16 *, 0x1E) = 0;
                sp44                              = 0;
                sp40                              = 0x1000;
                func_0200d624(temp_r4_3 + 0x10, &sp40, &sp44);
                M2C_FIELD(temp_r4_3, s8 *, 0x21) = 0;
                if (M2C_FIELD(temp_r4_3, s32 *, 0x24) & 4) {
                    M2C_FIELD(temp_r4_3, s32 *, 0x38) = 5;
                }
                temp_r4_4                        = M2C_FIELD(arg0, void **, 0x120);
                M2C_FIELD(temp_r4_4, s32 *, 0)   = 0;
                M2C_FIELD(temp_r4_4, s16 *, 0xE) = 0;
                sp2C                             = 0x4CC;
                sp28                             = 0x1000;
                func_0200d624(temp_r4_4, &sp28, &sp2C);
                M2C_FIELD(temp_r4_4, s32 *, 0x10) = 0;
                M2C_FIELD(temp_r4_4, s16 *, 0x1E) = 0;
                sp34                              = 0;
                sp30                              = 0x1000;
                func_0200d624(temp_r4_4 + 0x10, &sp30, &sp34);
                M2C_FIELD(temp_r4_4, s8 *, 0x21) = 1;
                if (M2C_FIELD(temp_r4_4, s32 *, 0x24) & 4) {
                    M2C_FIELD(temp_r4_4, s32 *, 0x38) = 0;
                }
                func_0207ce98(M2C_FIELD(arg0, void **, 0x84), 0xB, 0x13, 0);
                func_0207ce98(M2C_FIELD(arg0, void **, 0x84), 0xC, 0x14, 0);
            } else {
                var_r5 = 0;
            }
            break;
        case 3:
            if (M2C_FIELD(arg0, s32 *, 0x128) == 3) {
                temp_r4_5                        = M2C_FIELD(arg0, void **, 0x11C);
                M2C_FIELD(temp_r4_5, s32 *, 0)   = 0;
                M2C_FIELD(temp_r4_5, s16 *, 0xE) = 0;
                sp1C                             = 0x4CC;
                sp18                             = 0x1000;
                func_0200d624(temp_r4_5, &sp18, &sp1C);
                M2C_FIELD(temp_r4_5, s32 *, 0x10) = 0;
                M2C_FIELD(temp_r4_5, s16 *, 0x1E) = 0;
                sp24                              = 0;
                sp20                              = 0x1000;
                func_0200d624(temp_r4_5 + 0x10, &sp20, &sp24);
                M2C_FIELD(temp_r4_5, s8 *, 0x21) = 1;
                if (M2C_FIELD(temp_r4_5, s32 *, 0x24) & 4) {
                    M2C_FIELD(temp_r4_5, s32 *, 0x38) = 0;
                }
                temp_r4_6                        = M2C_FIELD(arg0, void **, 0x120);
                M2C_FIELD(temp_r4_6, s32 *, 0)   = 0;
                M2C_FIELD(temp_r4_6, s16 *, 0xE) = 0;
                spC                              = 0x4CC;
                sp8                              = 0x1000;
                func_0200d624(temp_r4_6, &sp8, &spC);
                M2C_FIELD(temp_r4_6, s32 *, 0x10) = 0;
                M2C_FIELD(temp_r4_6, s16 *, 0x1E) = 0;
                sp14                              = 0;
                sp10                              = 0x1000;
                func_0200d624(temp_r4_6 + 0x10, &sp10, &sp14);
                M2C_FIELD(temp_r4_6, s8 *, 0x21) = 0;
                if (M2C_FIELD(temp_r4_6, s32 *, 0x24) & 4) {
                    M2C_FIELD(temp_r4_6, s32 *, 0x38) = 5;
                }
                func_0207ce98(M2C_FIELD(arg0, void **, 0x84), 0xC, 0x15, 0);
                func_0207ce98(M2C_FIELD(arg0, void **, 0x84), 0xB, 0x12, 0);
                func_0207ce08(M2C_FIELD(arg0, void **, 0x84), 2, 1);
                func_0207ce08(M2C_FIELD(arg0, void **, 0x84), 1, 1);
                if (M2C_FIELD(arg0, u8 *, 0xF0) == 1) {
                    M2C_FIELD(arg0, u8 *, 0xF0) = 0U;
                    temp_r3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), void **, 0x10), void **, 0x14);
                    M2C_FIELD(temp_r3, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r3, u16 *, 0xC) & ~0x10);
                    func_02009d2c(&data_020ef70c, 0x1E);
                    temp_r4_7 = func_02032d98(&data_020ef70c, M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD(arg0, s32 *, 0x110));
                    func_020c1ea4(M2C_FIELD(arg0, s32 *, 0x108), 0, 0xA0, 0x100, 0x48, 0);
                    temp_r0_5 = func_020c1b3c(M2C_FIELD(arg0, s32 *, 0x108), temp_r4_7);
                    func_020c2b38(M2C_FIELD(arg0, s32 *, 0x108), temp_r4_7,
                                  0x80 - ((s32) (temp_r0_5 + (temp_r0_5 >> 0x1F)) >> 1), 0xA0, 0);
                    temp_r2_3 = M2C_FIELD(arg0, void **, 0x100);
                    func_02024a04(M2C_FIELD(temp_r2_3, s32 *, 8) + 0xA000, 0xA000,
                                  (M2C_FIELD(temp_r2_3, s16 *, 4) * M2C_FIELD(temp_r2_3, s16 *, 6)) - 0xB000);
                    func_020343b0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), s32 *, 0x64), 0xA, 0xFFFF, 0);
                }
                func_020a4da8(arg0);
            } else {
                var_r5 = 0;
            }
            break;
    }
    if (var_r5 == 0) {
        return;
    }
    func_02009d44(&data_020ef70c, 0x21, 0, 0x40);
}

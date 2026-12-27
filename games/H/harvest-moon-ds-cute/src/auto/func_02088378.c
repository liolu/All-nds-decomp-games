#include "m2c.h"
M2C_UNK func_0201ead8(); /* extern */
M2C_UNK func_0208110c(); /* extern */
M2C_UNK func_020811f0(); /* extern */
M2C_UNK func_02088ff0();                      /* extern */
M2C_UNK func_02089370();  /* extern */
M2C_UNK func_02089480();                      /* extern */
M2C_UNK func_02089814(); /* extern */
M2C_UNK func_02089a04(); /* extern */
M2C_UNK func_02089a88();                     /* extern */
M2C_UNK func_0208a97c();                         /* extern */
M2C_UNK func_0208aaac(); /* extern */
s32 func_020b08d8();                         /* extern */
M2C_UNK func_020b33ec();            /* extern */
s32 func_020b3668();                /* extern */
s32 func_020b36b8();                                /* extern */
M2C_UNK func_020b36d8(s16, s16, s16, s16);
M2C_UNK func_02119524(); /* extern */
M2C_UNK func_02119544(); /* extern */
M2C_UNK func_0211959c(); /* extern */
M2C_UNK func_021196e4();                   /* extern */
M2C_UNK func_0211b0b4();    /* extern */
M2C_UNK func_0211b1c8();                      /* extern */
M2C_UNK func_0212984c();             /* extern */
s32 func_0212a7a4();                                /* extern */
extern const u16 data_02144414[];
extern const u16 data_02145a70[];
extern u8 data_02174bb8[];
extern u8 data_02174bbc[];
extern u8 data_02174bc0[];
extern u8 data_02174bc8[];
extern u8 data_02174bcc[];
extern u8 data_02174bd0[];
extern u8 data_021cf9a4[];
extern u8 data_021cf9a8[];
extern u8 data_022caeb8[];
extern u8 data_022cbd38[];

typedef struct {
    u8 g0[0x4];
    s32 f4;
    s32 f8;
    u8 gC[0x36];
    s8 f42;
    u8 g43[0x18];
    u8 f5B;
    u8 g5C[0x12];
    s8 f6E;
    u8 g6F[0x451];
    s32 f4C0;
    u32 f4C4;
    u32 f4C8;
    u8 g4CC[0x2];
    u16 f4CE;
    u8 g4D0[0x8];
    u16 f4D8;
    u16 f4DA;
    u8 g4DC[0x6];
    s16 f4E2;
    u8 g4E4[0xC];
    u32 f4F0;
    u8 g4F4[0x6C00];
    s8 f70F4;
    u8 g70F5[0xB];
    s32 f7100;
    u8 g7104[0xC];
    u16 f7110;
    u8 f7112;
    s8 f7113;
    u16 f7114;
    s8 f7116;
    u8 g7117[0x81];
    s16 f7198;
    s16 f719A;
} S;
void func_02088378(u8 *arg0) {
    s32 v[4];
    s32 w[4];
    s16 sp12;
    s16 sp10;
    u16 spE;
    u16 spC;
    s16 temp_r0_3;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s8 temp_r0;
    s8 temp_r0_4;
    s8 temp_r1_2;
    s8 temp_r1_3;
    s8 temp_r3;
    u16 temp_r1;

    if (func_020b08d8(1) != 0) {
        return;
    }
    func_02119524(data_022cbd38, data_022caeb8, 0x80, 1);
    func_02119544(data_022cbd38, 0, 0);
    if (((S *) arg0)->f7112 == 0) {
        func_0211b1c8(arg0 + 0x44);
        if ((((S *) arg0)->f5B == 0) && ((u32) ((S *) arg0)->f7110 >= 3U)) {
            func_0211b0b4(arg0 + 0x44, 0, 0);
            ((S *) arg0)->f70F4 = 1;
        }
        temp_r5 = func_020b3668(0, 0x800);
        func_0212984c(v, func_020b3668(0, 0x800), temp_r5);
        M2C_FIELD(data_022caeb8, s16 *, 6)    = (s16) (v[0] >> 4);
        M2C_FIELD(data_022caeb8, s16 *, 0xE)  = (s16) (v[1] >> 4);
        M2C_FIELD(data_022caeb8, s16 *, 0x16) = (s16) (v[2] >> 4);
        M2C_FIELD(data_022caeb8, s16 *, 0x1E) = (s16) (v[3] >> 4);
        func_0211959c(data_022cbd38, 0, 0x7F, arg0 + 4, 1);
        func_0211959c(data_022cbd38, 0, 0x7F, arg0 + 0x1C, 1);
        func_0211959c(data_022cbd38, 0, 0x7F, arg0 + 0x60, 1);
        func_0211959c(data_022cbd38, 0, 0x7F, arg0 + 0x34, 0);
        func_0211959c(data_022cbd38, 0, 0x7F, arg0 + 0x78, 1);
        func_0211959c(data_022cbd38, 0, 0x7F, arg0 + 0x90, 1);
        func_0211959c(data_022cbd38, 0, 0x7F, arg0 + 0xA8, 1);
        func_0208a97c(((S *) arg0)->f7100);
        func_021196e4(data_022cbd38);
        return;
    }
    func_02088ff0(arg0);
    if (((S *) arg0)->f4CE == 0) {
        func_021196e4(data_022cbd38);
        return;
    }
    sp12    = 0;
    sp10    = 0;
    spE     = (u16) ((s32) ((S *) arg0)->f4 >> 8);
    spC     = (u16) ((s32) ((S *) arg0)->f8 >> 8);
    temp_r1 = ((S *) arg0)->f7110;
    if (temp_r1 == 3) {
        temp_r3 = ((S *) arg0)->f7113;
        func_0208110c(data_02145a70[temp_r3], data_02145a70[temp_r3 + 1], spE, spC, &sp12, &sp10);
        temp_r1_2 = ((S *) arg0)->f7113;
        func_020b36d8(data_02145a70[temp_r1_2], data_02145a70[temp_r1_2 + 1], (s16) spE, (s16) spC);
        var_r0 = func_020b36b8();
        if (var_r0 > 2) {
            var_r0 = 2;
        }
        func_020811f0(sp12, sp10, &spE, &spC, data_021cf9a4, data_021cf9a8, var_r0);
        func_02089370(arg0, ((S *) arg0)->f4D8, ((S *) arg0)->f4DA, spE, (s32) spC);
        ((S *) arg0)->f4   = (s32) (spE << 8);
        ((S *) arg0)->f8   = (s32) (spC << 8);
        ((S *) arg0)->f4D8 = spE;
        ((S *) arg0)->f4DA = spC;
        temp_r1_3          = ((S *) arg0)->f7113;
        func_020b36d8(data_02145a70[temp_r1_3], data_02145a70[temp_r1_3 + 1], (s16) spE, (s16) spC);
        if (func_020b36b8() <= 2) {
            temp_r0 = ((S *) arg0)->f7113;
            if (temp_r0 == 4) {
                ((S *) arg0)->f7112 = 0U;
                ((S *) arg0)->f42   = 1;
            } else {
                ((S *) arg0)->f7113 = (s8) (temp_r0 + 2);
            }
        }
    } else if (temp_r1 == 4 && ((S *) arg0)->f719A == 0) {
        func_0208110c(0x8CU, 0x60U, spE, spC, &sp12, &sp10);
        func_020b36d8(0x8C, 0x60, (s16) spE, (s16) spC);
        var_r0_2 = func_020b36b8();
        if (var_r0_2 > 2) {
            var_r0_2 = 2;
        }
        func_020811f0(sp12, sp10, &spE, &spC, data_021cf9a4, data_021cf9a8, var_r0_2);
        func_02089370(arg0, ((S *) arg0)->f4D8, ((S *) arg0)->f4DA, spE, (s32) spC);
        ((S *) arg0)->f4   = (s32) (spE << 8);
        ((S *) arg0)->f8   = (s32) (spC << 8);
        ((S *) arg0)->f4D8 = spE;
        ((S *) arg0)->f4DA = spC;
        func_020b36d8(0x8C, 0x60, (s16) spE, (s16) spC);
        if (func_020b36b8() <= 2) {
            func_0208aaac(((S *) arg0)->f7100, 0x8C00, 0x6000, 1);
            ((S *) arg0)->f7114 = (u16) (((S *) arg0)->f7114 + 1);
            ((S *) arg0)->f4E2  = (s16) (((S *) arg0)->f4E2 + 0x1F4);
            ((S *) arg0)->f7198 = (s16) (((S *) arg0)->f7198 + 0x1F4);
            ((S *) arg0)->f719A = 0x78;
            func_02089a04(arg0 + 0xAF4, data_02144414[6], 0x308U, 8, 8, 5);
            ((S *) arg0)->f7116 = 0x78;
            func_02089a88(6);
            ((S *) arg0)->f6E = 0;
        }
    } else if (temp_r1 == 5 && ((S *) arg0)->f7116 == 0) {
        func_0208110c(0x3AU, 0x44U, spE, spC, &sp12, &sp10);
        func_020b36d8(0x3A, 0x44, (s16) spE, (s16) spC);
        var_r0_3 = func_020b36b8();
        if (var_r0_3 > 2) {
            var_r0_3 = 2;
        }
        func_020811f0(sp12, sp10, &spE, &spC, data_021cf9a4, data_021cf9a8, var_r0_3);
        func_02089370(arg0, ((S *) arg0)->f4D8, ((S *) arg0)->f4DA, spE, (s32) spC);
        ((S *) arg0)->f4   = (s32) (spE << 8);
        ((S *) arg0)->f8   = (s32) (spC << 8);
        ((S *) arg0)->f4D8 = spE;
        ((S *) arg0)->f4DA = spC;
        func_020b36d8(0x3A, 0x44, (s16) spE, (s16) spC);
        if (func_020b36b8() <= 2) {
            ((S *) arg0)->f42 = 0;
            func_0208aaac(((S *) arg0)->f7100, 0x3A00, 0x4400, 0);
            ((S *) arg0)->f7114 = (u16) (((S *) arg0)->f7114 - 1);
            ((S *) arg0)->f7198 = (s16) (((S *) arg0)->f7198 - 0x12C);
            if ((s32) ((S *) arg0)->f7198 < 0) {
                ((S *) arg0)->f7198 = 0;
                ((S *) arg0)->f719A = 0;
            }
            func_02089814(arg0 + 0x4F4, 0x2AC, 1, 8, data_02174bcc);
            func_02089814(arg0 + 0x4F4, 0x2AD, 5, 8, data_02174bd0);
            ((S *) arg0)->f4E2 = (s16) (((S *) arg0)->f4E2 - 0x12C);
            if ((s32) ((S *) arg0)->f4E2 < 0) {
                ((S *) arg0)->f4E2 = 0;
            }
            if (((S *) arg0)->f7116 == 0) {
                ((S *) arg0)->f6E = 1;
                func_02089a04(arg0 + 0xAF4, data_02144414[6], 0x300U, 8, 8, 5);
                ((S *) arg0)->f7116 = 0x78;
                func_020b33ec(0xAD, 2);
            }
        }
    } else if (temp_r1 == 6) {
        *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1F00;
        func_0201ead8(0x13, 0, func_0212a7a4(), 0, 0);
        ((S *) arg0)->f7112 = 0U;
    }
    func_0211b1c8(arg0 + 0x44);
    if ((((S *) arg0)->f5B == 0) && ((u32) ((S *) arg0)->f7110 >= 3U)) {
        func_0211b0b4(arg0 + 0x44, 0, 0);
        ((S *) arg0)->f70F4 = 1;
    }
    if ((u32) ((S *) arg0)->f4E2 > (u32) ((S *) arg0)->f4F0) {
        func_020b33ec(0xBE, 2);
        ((S *) arg0)->f4F0 = (u32) (((S *) arg0)->f4F0 + 0x40);
    }
    func_02089480(arg0);
    temp_r0_2 = ((S *) arg0)->f4C0;
    if (temp_r0_2 != 0) {
        ((S *) arg0)->f4C0 = (s32) (temp_r0_2 - 1);
    }
    ((S *) arg0)->f4C4 = *(u32 *) &((S *) arg0)->f4C0 / 60;
    ((S *) arg0)->f4C8 = *(u32 *) &((S *) arg0)->f4C0 % 60;
    func_02089a04(arg0 + 0x4F4, 0x268U, 0xAU, 1, 2, 8);
    func_02089814(arg0 + 0x4F4, 0x266, 2, 8, data_02174bbc, ((S *) arg0)->f4C4);
    func_02089814(arg0 + 0x4F4, 0x269, 2, 8, data_02174bc0, ((S *) arg0)->f4C8);
    func_02089814(arg0 + 0x4F4, 0x2A6, 5, 8, data_02174bb8, (u32) ((S *) arg0)->f4E2);
    temp_r0_3 = ((S *) arg0)->f719A;
    if (temp_r0_3 != 0) {
        ((S *) arg0)->f719A = (s16) (temp_r0_3 - 1);
        func_02089a04(arg0 + 0x4F4, 0x2ACU, 0xBU, 1, 2, 9);
        func_02089814(arg0 + 0x4F4, 0x2AD, 5, 8, data_02174bc8, (u32) ((S *) arg0)->f7198);
        if (((S *) arg0)->f719A == 0) {
            ((S *) arg0)->f7112 = 0U;
        }
    } else {
        ((S *) arg0)->f7198 = 0;
        func_02089814(arg0 + 0x4F4, 0x2AC, 1, 8, data_02174bcc);
        func_02089814(arg0 + 0x4F4, 0x2AD, 5, 8, data_02174bd0);
    }
    temp_r0_4 = ((S *) arg0)->f7116;
    if (temp_r0_4 != 0) {
        ((S *) arg0)->f7116 = (s8) (temp_r0_4 - 1);
        if (((S *) arg0)->f7116 == 0) {
            func_02089a04(arg0 + 0xAF4, data_02144414[6], data_02144414[6], 8, 8, 5);
            ((S *) arg0)->f6E   = 0;
            ((S *) arg0)->f7112 = 0U;
        }
    }
    temp_r5_3 = func_020b3668(0, 0x800);
    func_0212984c(w, func_020b3668(0, 0x800), temp_r5_3);
    M2C_FIELD(data_022caeb8, s16 *, 6)    = (s16) (w[0] >> 4);
    M2C_FIELD(data_022caeb8, s16 *, 0xE)  = (s16) (w[1] >> 4);
    M2C_FIELD(data_022caeb8, s16 *, 0x16) = (s16) (w[2] >> 4);
    M2C_FIELD(data_022caeb8, s16 *, 0x1E) = (s16) (w[3] >> 4);
    func_0211959c(data_022cbd38, 0, 0x7F, arg0 + 4, 1);
    func_0211959c(data_022cbd38, 0, 0x7F, arg0 + 0x1C, 1);
    func_0211959c(data_022cbd38, 0, 0x7F, arg0 + 0x60, 1);
    func_0211959c(data_022cbd38, 0, 0x7F, arg0 + 0x34, 0);
    func_0211959c(data_022cbd38, 0, 0x7F, arg0 + 0x78, 1);
    func_0211959c(data_022cbd38, 0, 0x7F, arg0 + 0x90, 1);
    func_0211959c(data_022cbd38, 0, 0x7F, arg0 + 0xA8, 1);
    func_0208a97c(((S *) arg0)->f7100);
    func_021196e4(data_022cbd38);
}

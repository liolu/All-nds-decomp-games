/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x4];
    u8 unk_08;
    u8 unk_09[0x3];
    s32 unk_0c;
    u8 unk_10[0x72];
    u8 unk_82;
    u8 unk_83[0xf];
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x2];
    u8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    s16 unk_a8;
    u8 unk_aa[0x52];
    u16 unk_fc;
    u8 unk_fe;
    u8 unk_ff[0x25];
    u16 unk_124;
    u8 unk_126;
    u8 unk_127[0x6f];
    s16 unk_196;
} Obj;

typedef struct {
    s32 w[4];
} Copy16;

void func_01ff87b4();
void func_020555b4();
s32 func_02075738();
void func_020229b0();
M2C_UNK func_020182bc(); /* extern */
M2C_UNK func_0202295c();            /* extern */
M2C_UNK func_020559cc();             /* extern */
s32 func_0209109c();       /* extern */
M2C_UNK func_020914e4();    /* extern */
M2C_UNK func_020915d4();    /* extern */
M2C_UNK func_0209fbf0();                     /* extern */
M2C_UNK func_020b3864();                      /* extern */
M2C_UNK func_020b8110();            /* extern */

void func_020230d0(void) {
    s32 *temp_r1_3;
    s32 *temp_r1_4;
    s32 *temp_r1_5;
    s32 *temp_r1_6;
    u8 temp_r0;
    u8 temp_r1;
    u8 temp_r1_2;

    temp_r0 = ((Obj *) data_027e000c)->unk_93;
    if ((temp_r0 == 1) || (temp_r0 == 3)) {
        temp_r1 = ((Obj *) data_027e000c)->unk_96;
        if (temp_r1 & 2) {
            *(Copy16 *) &data_027e0054 = *(Copy16 *) &data_027e0090;
            func_0202295c(1, 0);
            func_0202295c(0x13, 0);
            ((Obj *) data_027e000c)->unk_196 = (s16) (((Obj *) data_027e000c)->unk_196 | 2);
            *(Copy16 *) &data_027e0054       = *(Copy16 *) &data_027e0090;
            func_0209fbf0(0xD);
            func_020182bc(data_027e000c, 3, 0, 0, &data_027e009c, &data_027e0054, 0);
            func_01ff87b4(&data_0212c970, &data_027e009c);
            func_020182bc(data_027e000c, 3, 0, 0, &data_027e009c, &data_027e0054, 0);
            func_020182bc(data_027e000c, 4, 0, 0x800, &data_027e009c, &data_027e0054, 0);
            func_020182bc(data_027e000c, 4, 1, 0x5E8, &data_027e009c, &data_027e0054, 0);
            func_020182bc(data_027e000c, 4, 2, 0x9F4, &data_027e009c, &data_027e0054, 0);
            func_020182bc(data_027e000c, 4, 4, 0xB84, &data_027e009c, &data_027e0054, 0);
            func_020182bc(data_027e000c, 4, 2, 0xDB8, &data_027e009c, &data_027e0054, 0);
            func_020b8110(0xA4, 0);
            ((Obj *) data_027e000c)->unk_92 = 3;
            ((Obj *) data_027e000c)->unk_93 = 2U;
            return;
        }
        if (temp_r1 & 1) {
            ((Obj *) data_027e000c)->unk_93 = 6U;
            func_020b8110(0xA4, 0);
            if (((Obj *) data_027e000c)->unk_82 != 3) {
                func_020914e4(data_027e000c + 0x54, -0x64, -0x64);
                func_020555b4(data_027e000c);
            }
        }
    }
    temp_r1_2 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1_2) {
        case 0:
            ((Obj *) data_027e000c)->unk_a6 = 0;
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0U;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 3;
            ((Obj *) data_027e000c)->unk_96 = 0U;
            func_020559cc(data_027e000c, 4);
            func_020b3864(data_027e000c);
        /* fallthrough */
        case 1:
            ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 & 0x1F);
            func_020915d4(data_027e000c + 0x54, -0x28, 0);
            if (func_0209109c(0, 0x400, 5) != 0) {
                ((Obj *) data_027e000c)->unk_93 = 2U;
                ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 | 0x20);
                return;
            }
            return;
        case 2:
            ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 | 2);
            ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 | 8);
            func_020559cc(data_027e000c, 0xA);
            ((Obj *) data_027e000c)->unk_93  = 3U;
            ((Obj *) data_027e000c)->unk_a2  = 0U;
            ((Obj *) data_027e000c)->unk_a3  = 0;
            ((Obj *) data_027e000c)->unk_96  = 0U;
            ((Obj *) data_027e000c)->unk_fc  = 0x809F;
            ((Obj *) data_027e000c)->unk_124 = 0x809F;
            ((Obj *) data_027e000c)->unk_fe  = 0xDF;
            ((Obj *) data_027e000c)->unk_126 = 0xDF;
        /* fallthrough */
        case 3:
            ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 & 0x1F);
            ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 | 0x20);
            if (func_02075738(0, 0x400) != 0) {
                ((Obj *) data_027e000c)->unk_93 = (u8) (((Obj *) data_027e000c)->unk_93 + 1);
                func_020559cc(data_027e000c, 5);
                ((Obj *) data_027e000c)->unk_a2 = 0U;
                ((Obj *) data_027e000c)->unk_a3 = 0;
                return;
            }
            break;
        case 4:
            if (func_02075738(0, 0x400) != 0) {
                ((Obj *) data_027e000c)->unk_93 = (u8) (((Obj *) data_027e000c)->unk_93 + 1);
            }
            if (((Obj *) data_027e000c)->unk_a2 == 0x3C) {
                func_020555b4(data_027e000c);
                func_020914e4(data_027e000c + 0x54, -0xC8, -0xC8);
            }
            if ((u32) ((Obj *) data_027e000c)->unk_a2 > 0x3CU) {
                func_020914e4(data_027e000c + 0x54, 6, 6);
                return;
            }
            break;
        case 5:
            ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 & 0x1F);
            ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 | 0x20);
            temp_r1_3                       = M2C_FIELD(((Obj *) data_027e000c)->unk_00, s32 **, 0x10);
            if ((s32) *temp_r1_3 <= 0x3C000) {
                *temp_r1_3 = 0x3C000;
            }
            temp_r1_4 = M2C_FIELD(((Obj *) data_027e000c)->unk_00, s32 **, 0x10);
            if (*temp_r1_4 == 0x76000) {
                *temp_r1_4 = 0x3C000;
            }
            func_02075738(0, 0x400);
            return;
        case 6:
            if (((Obj *) data_027e000c)->unk_a1 == 0xA) {
                func_020559cc(data_027e000c, 5);
                ((Obj *) data_027e000c)->unk_a2 = 0U;
                ((Obj *) data_027e000c)->unk_a3 = 0;
                ((Obj *) data_027e000c)->unk_98 = 7;
                func_020914e4(data_027e000c + 0x54, -0xC8, -0xC8);
                func_02075738(0, 0x200);
                return;
            }
            if (func_02075738(0, 0x200) != 0) {
                ((Obj *) data_027e000c)->unk_a2 = 0U;
                ((Obj *) data_027e000c)->unk_a3 = 0;
                ((Obj *) data_027e000c)->unk_98 = 3;
                ((Obj *) data_027e000c)->unk_93 = 7U;
                ((Obj *) data_027e000c)->unk_a8 = 0x64;
                ((Obj *) data_027e000c)->unk_a6 = 0;
                ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 | 2);
                ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 | 8);
                ((Obj *) data_027e000c)->unk_0c = (s32) ((Unk1 *) &data_0212c968)->unk_04;
                func_020914e4(data_027e000c + 0x54, 3, 3);
            }
            if ((u32) ((Obj *) data_027e000c)->unk_a2 > 0x3CU) {
                func_020914e4(data_027e000c + 0x54, 6, 6);
                return;
            }
            break;
        case 7:
            func_020914e4(data_027e000c + 0x54, 5, 5);
            temp_r1_5 = M2C_FIELD(((Obj *) data_027e000c)->unk_00, s32 **, 0x10);
            if ((s32) *temp_r1_5 <= 0x3C000) {
                *temp_r1_5 = 0x3C000;
            }
            temp_r1_6 = M2C_FIELD(((Obj *) data_027e000c)->unk_00, s32 **, 0x10);
            if (*temp_r1_6 == 0x76000) {
                *temp_r1_6 = 0x3C000;
            }
            func_02075738(0, 0x400);
            ((Obj *) data_027e000c)->unk_a8 = (s16) (((Obj *) data_027e000c)->unk_a8 - 1);
            if (((Obj *) data_027e000c)->unk_a8 == 0) {
                ((Obj *) data_027e000c)->unk_93 = 8U;
                func_020229b0((u8) (((Obj *) data_027e000c)->unk_96 / 4 + 4), data_027e000c);
                return;
            }
            break;
        case 8:
            func_020b3864(data_027e000c);
            break;
    }
}

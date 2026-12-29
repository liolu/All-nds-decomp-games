/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_027e0004;

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
} Unk5;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk4;

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    s32 unk_f78;
    s32 unk_f7c;
    u8 unk_f80[0x56];
    s8 unk_fd6;
    u8 unk_fd7[0x3];
    s8 unk_fda;
} Unk3;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
    u8 unk_0a[0x4];
    s16 unk_0e;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x29];
    s32 unk_34;
    u8 unk_38[0x59];
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x7];
    s8 unk_a0;
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    u8 unk_a8[0x17];
    u8 unk_bf;
    u8 unk_c0[0xba];
    u8 unk_17a;
    u8 unk_17b;
} Obj;

void func_0203035c();
s32 func_0203049c();
M2C_UNK func_020182f0(); /* extern */
M2C_UNK func_020304c8();            /* extern */
s32 func_0209109c();       /* extern */
M2C_UNK func_0209fbf0();                          /* extern */
M2C_UNK func_020abd88();                     /* extern */
M2C_UNK func_020ad71c();                     /* extern */
s32 func_020ad804();                             /* extern */
M2C_UNK func_020b3a24();               /* extern */
s32 func_020d95c4();   /* extern */
s32 func_020d9818();                       /* extern */
extern M2C_UNK data_0211c604;
extern void *data_02137338;
extern M2C_UNK data_0213db04;
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144c04;
extern M2C_UNK data_02144c34;
extern void *data_027e000c;
extern M2C_UNK data_027e003c;
extern M2C_UNK data_027e0054;
extern M2C_UNK data_027e007c;
extern M2C_UNK data_027e009c;

void func_0202db80(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    u8 temp_r0;
    u8 temp_r0_4;
    u8 temp_r0_5;
    u8 temp_r1;
    u8 temp_r1_2;

    temp_r0 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r0) {
        default:
            break;
        case 0:
            ((Obj *) data_027e000c)->unk_93  = 1U;
            ((Obj *) data_027e000c)->unk_91  = 1;
            ((Obj *) data_027e000c)->unk_a3  = 0;
            ((Obj *) data_027e000c)->unk_a0  = 0;
            ((Obj *) data_027e000c)->unk_98  = 7;
            ((Obj *) data_027e000c)->unk_a6  = 0x5A;
            ((Obj *) data_027e000c)->unk_a1  = 0x13U;
            ((Unk1 *) data_02137338)->unk_08 = 1;
            ((Unk1 *) data_02137338)->unk_0e = 0;
            func_0203035c(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
            if (((Obj *) data_027e000c)->unk_0a & 0x40) {
                ((Obj *) data_027e000c)->unk_a6 = 0x3C;
            }
        /* fallthrough */
        case 1:
            ((Obj *) data_027e000c)->unk_08 &= 0x1F;
            func_0209109c(0, 0x200, 5);
            if ((u32) ((Obj *) data_027e000c)->unk_a2 >= 0xCU) {
                ((Obj *) data_027e000c)->unk_93 = 2U;
                ((Obj *) data_027e000c)->unk_a6 = 0x82;
                func_020304c8(2, 0);
            }
            break;
        case 2:
            func_0209109c(1, 0x400, 7);
            ((Obj *) data_027e000c)->unk_08 &= 0x1F;
            temp_r1 = ((Obj *) data_027e000c)->unk_a2;
            if ((u32) temp_r1 > 0x1EU) {
                ((Obj *) data_027e000c)->unk_93  = 3U;
                ((Obj *) data_027e000c)->unk_a6  = 0x5A;
                ((Obj *) data_027e000c)->unk_34  = 0;
                ((Unk1 *) data_02137338)->unk_08 = 0;
            } else {
                if (((u32) temp_r1 > 0xEU) && ((u32) temp_r1 < 0x1DU)) {
                    ((Obj *) data_027e000c)->unk_08 |= 0x80;
                }
                temp_r0_2 = ((Obj *) data_027e000c)->unk_0a & 0x40;
                if ((temp_r0_2 == 0) && (func_020ad804(temp_r0_2) != 0)) {
                    temp_r1_2 = ((Obj *) data_027e000c)->unk_a2;
                    if (((u32) temp_r1_2 >= (u32) ((Obj *) data_027e000c)->unk_17a) &&
                        ((u32) temp_r1_2 <= (u32) ((Obj *) data_027e000c)->unk_17b)) {
                        func_0209fbf0(((Unk2 *) &data_0211c604)->unk_09);
                        if (func_020d95c4(&data_027e003c, 0x4B0, &data_02144c34) != 0) {
                            temp_r0_3                          = func_020d9818(&data_02144c04);
                            data_027e0004                      = temp_r0_3;
                            ((Unk3 *) &data_02143cc0)->unk_fda = (s8) (temp_r0_3 + 2);
                            ((Unk3 *) &data_02143cc0)->unk_fd6 = (s8) (temp_r0_3 + 0x66);
                            ((Unk4 *) &data_027e0054)->unk_00 =
                                (s32) ((s32) (((Unk5 *) &data_027e009c)->unk_14 + ((Unk3 *) &data_02143cc0)->unk_f74) / 2);
                            ((Unk4 *) &data_027e0054)->unk_04 =
                                (s32) ((s32) (((Unk5 *) &data_027e009c)->unk_18 + ((Unk3 *) &data_02143cc0)->unk_f78) / 2);
                            ((Unk4 *) &data_027e0054)->unk_08 =
                                (s32) ((s32) (((Unk5 *) &data_027e009c)->unk_1c + ((Unk3 *) &data_02143cc0)->unk_f7c) / 2);
                            func_020182f0(0, 0, 0, &data_027e007c, &data_027e0054, 0);
                            ((Obj *) data_027e000c)->unk_93 = 4U;
                            func_020304c8(3, 0);
                            func_020ad71c(((Obj *) data_027e000c)->unk_09, (s16) func_0203049c(1));
                            func_020abd88(1);
                        }
                    }
                }
            }
            break;
        case 3:
            if (((Obj *) data_027e000c)->unk_0a & 0x40) {
                if (func_0209109c(0, 0x400, 5) != 0) {
                    func_020b3a24(&data_0213db04, ((Obj *) data_027e000c)->unk_bf);
                    ((Obj *) data_027e000c)->unk_92 = 0;
                    ((Obj *) data_027e000c)->unk_93 = 0U;
                }
            } else {
                ((Obj *) data_027e000c)->unk_08 &= 0x1F;
                temp_r0_4 = ((Obj *) data_027e000c)->unk_a2;
                if (((u32) temp_r0_4 > 8U) && ((u32) temp_r0_4 < 0x1FU)) {
                    ((Obj *) data_027e000c)->unk_08 |= 0xC0;
                } else {
                    ((Obj *) data_027e000c)->unk_08 |= 0x40;
                }
                if (func_0209109c(0, 0x400, 5) != 0) {
                    ((Obj *) data_027e000c)->unk_91 = 0;
                    ((Obj *) data_027e000c)->unk_92 = 2;
                    ((Obj *) data_027e000c)->unk_93 = 0U;
                }
            }
            break;
        case 4:
            func_0209109c(1, 0x400, 7);
            ((Obj *) data_027e000c)->unk_08 &= 0x1F;
            temp_r0_5 = ((Obj *) data_027e000c)->unk_a2;
            if (((u32) temp_r0_5 > 8U) && ((u32) temp_r0_5 < 0x1FU)) {
                ((Obj *) data_027e000c)->unk_08 |= 0xC0;
            } else {
                ((Obj *) data_027e000c)->unk_08 |= 0x40;
            }
            if ((u32) ((Obj *) data_027e000c)->unk_a2 > 0x36U) {
                ((Obj *) data_027e000c)->unk_91  = 0;
                ((Obj *) data_027e000c)->unk_92  = 2;
                ((Obj *) data_027e000c)->unk_93  = 0U;
                ((Unk1 *) data_02137338)->unk_08 = 0;
                ((Obj *) data_027e000c)->unk_08 &= 0x1F;
            }
            break;
    }
    if (((Obj *) data_027e000c)->unk_93 == 0) {
        ((Obj *) data_027e000c)->unk_34 = 0;
    }
}

/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1a];
    u16 unk_1a;
} Unk5;

typedef struct {
    u8 unk_00[0x93];
    s8 unk_93;
} Unk4;

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
    u8 unk_f80[0x5a];
    u8 unk_fda;
} Unk3;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x58];
    s16 unk_94;
    u8 unk_96;
    u8 unk_97[0xf];
    s16 unk_a6;
} Unk2;

typedef struct {
    void *unk_00;
    u8 unk_04[0x2];
    s16 unk_06;
    u8 unk_08[0xa];
    u8 unk_12;
    u8 unk_13;
    u8 unk_14;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x25];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x55];
    s8 unk_91;
    u8 unk_92;
    s8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
} Obj;

s32 func_01ffd2c4(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_0202f19c(s32);                         /* extern */
s32 func_020ad804(void *);                          /* extern */
s32 func_020d9764(M2C_UNK *);                       /* extern */

void func_0202f308(void) {
    s32 temp_r1_2;
    Unk4 *var_r0;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r3;
    s32 var_r3_2;
    u8 temp_r1;
    void *temp_r4;

    if (((Obj *) data_027e000c)->unk_0a == 0) {
        ((Obj *) data_027e000c)->unk_0a = 2U;
        return;
    }
    temp_r4 = ((Unk1 *) data_02137338)->unk_00;
    if ((s32) ((Unk2 *) temp_r4)->unk_94 < 0) {
        ((Obj *) data_027e000c)->unk_0a = 2U;
    }
    var_r3 = ((Unk2 *) temp_r4)->unk_38 - ((Obj *) data_027e000c)->unk_38;
    if (var_r3 < 0) {
        var_r3 = 0 - var_r3;
    }
    var_r1 = ((Unk2 *) temp_r4)->unk_30 - ((Obj *) data_027e000c)->unk_30;
    if (var_r1 < 0) {
        var_r1 = 0 - var_r1;
    }
    data_027e0020 = var_r1 + var_r3;
    temp_r1       = ((Obj *) data_027e000c)->unk_92;
    data_027e0004 = (s32) temp_r1;
    if (((Unk2 *) temp_r4)->unk_96 != 0) {
        if (temp_r1 != 2) {
            ((Obj *) data_027e000c)->unk_93 = 0;
            ((Obj *) data_027e000c)->unk_98 = 7;
        }
        ((Obj *) data_027e000c)->unk_92 = 2U;
        ((Obj *) data_027e000c)->unk_91 = 0;
    }
    if ((((Unk1 *) data_02137338)->unk_06 != 0) && ((s32) data_027e0018 < 0xFA0)) {
        if (data_027e0004 != 2) {
            ((Obj *) data_027e000c)->unk_93 = 0;
            ((Obj *) data_027e000c)->unk_98 = 7;
        }
        ((Obj *) data_027e000c)->unk_92 = 2U;
        ((Obj *) data_027e000c)->unk_91 = 0;
    }
    var_r0 = (Unk4 *) (((Unk3 *) &data_02143cc0)->unk_fda & 0x80);
    if ((s32) var_r0 != 0) {
        var_r0 = (Unk4 *) 0xBB8;
        if ((s32) data_027e0018 < 0xBB8) {
            ((Obj *) data_027e000c)->unk_91 = 1;
            ((Obj *) data_027e000c)->unk_92 = 9U;
            var_r0                          = (Unk4 *) ((s32) data_027e000c);
            var_r0->unk_93                  = 0;
        }
    }
    if (func_020ad804((void *) (s32) var_r0) != 0) {
        if ((func_020d9764(&data_02144c34) == 0) && ((s32) data_027e0018 < 0xBB8) &&
            (func_01ffd2c4(&data_02144c34, 0x80) == 0)) {
            ((Obj *) data_027e000c)->unk_91 = 1;
            ((Obj *) data_027e000c)->unk_92 = 4U;
            ((Obj *) data_027e000c)->unk_93 = 0;
        }
        if ((((Unk1 *) data_02137338)->unk_06 != 0) && ((((Obj *) data_027e000c)->unk_0a & 0xF) != 7)) {
            if (((s32) data_027e0018 > (s32) data_027e0020) && (func_01ffd2c4(&data_02144c34, 0x20) == 0) &&
                ((s32) data_027e0020 < 0xFA0) && (func_01ffd2c4(temp_r4 + 0x30, 0x200) == 0) &&
                ((s32) ((Unk2 *) temp_r4)->unk_a6 < 0x32)) {
                ((Obj *) data_027e000c)->unk_91 = 1;
                ((Obj *) data_027e000c)->unk_92 = 6U;
                ((Obj *) data_027e000c)->unk_93 = 0;
                ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 & 0x1F);
            }
            if ((func_01ffd2c4(temp_r4 + 0x30, 0x200) == 0) && (((Unk1 *) data_02137338)->unk_12 != 0) &&
                ((s32) data_027e0020 < 0xBB8)) {
                ((Obj *) data_027e000c)->unk_91 = 1;
                ((Obj *) data_027e000c)->unk_92 = 6U;
                ((Obj *) data_027e000c)->unk_93 = 0;
                ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 & 0x1F);
            }
        }
        var_r3_2 = ((Unk3 *) &data_02143cc0)->unk_f7c - ((Obj *) data_027e000c)->unk_38;
        if (var_r3_2 < 0) {
            var_r3_2 = 0 - var_r3_2;
        }
        var_r1_2 = ((Unk3 *) &data_02143cc0)->unk_f74 - ((Obj *) data_027e000c)->unk_30;
        if (var_r1_2 < 0) {
            var_r1_2 = 0 - var_r1_2;
        }
        temp_r1_2     = var_r1_2 + var_r3_2;
        data_027e0018 = temp_r1_2;
        if ((temp_r1_2 < 0x7D0) && (func_01ffd2c4(&data_02144c34, 0x100) == 0) && (((Unk1 *) data_02137338)->unk_14 != 0)) {
            func_0202f19c(((Unk5 *) &data_0213ad98)->unk_1a & 1);
        }
    }
}

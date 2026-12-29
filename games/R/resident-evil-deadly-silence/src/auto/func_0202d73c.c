/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
} Unk3;

typedef struct {
    u8 unk_00[0x1a];
    u16 unk_1a;
} Unk2;

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
    u16 unk_10;
    u8 unk_12[0x7];
    s8 unk_19;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x56];
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
} Obj;

void func_0203035c();
M2C_UNK func_01ffd214();          /* extern */
M2C_UNK func_01ffd338(); /* extern */
M2C_UNK func_020304c8();            /* extern */
s32 func_0209109c();       /* extern */

void func_0202d73c(void) {
    s32 temp_r1;
    s32 var_r1;
    s32 var_r3;
    u8 temp_r0;

    temp_r0 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r0) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93  = 1U;
            ((Obj *) data_027e000c)->unk_a3  = 0;
            ((Obj *) data_027e000c)->unk_98  = 7;
            ((Obj *) data_027e000c)->unk_a1  = 2U;
            ((Obj *) data_027e000c)->unk_a6  = 0xF0;
            ((Unk1 *) data_02137338)->unk_0e = 0;
            ((Unk1 *) data_02137338)->unk_19 = 0;
            func_0203035c(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
            return;
        case 1:
            if (func_0209109c(1, 0x200, 5) != 0) {
                ((Unk1 *) data_02137338)->unk_19 = (s8) (((Unk1 *) data_02137338)->unk_19 + 1);
            }
            if (((s32) ((Unk1 *) data_02137338)->unk_19 > 3) && (((Obj *) data_027e000c)->unk_a2 == 0x10) &&
                (((Unk2 *) &data_0213ad98)->unk_1a & 0xC)) {
                ((Obj *) data_027e000c)->unk_92 = 1;
                ((Obj *) data_027e000c)->unk_93 = 0U;
            }
            if (((Obj *) data_027e000c)->unk_a2 == 7) {
                func_020304c8(1, 0);
            }
            if (((Obj *) data_027e000c)->unk_a2 == 0x15) {
                func_020304c8(1, 0);
            }
            func_01ffd338(((Unk1 *) data_02137338)->unk_10, data_02137338 + 0x12, data_02137338 + 0x18, 0x60, 0x3C);
            var_r3 = ((Unk3 *) &data_02143cc0)->unk_f7c - ((Obj *) data_027e000c)->unk_38;
            if (var_r3 < 0) {
                var_r3 = 0 - var_r3;
            }
            var_r1 = ((Unk3 *) &data_02143cc0)->unk_f74 - ((Obj *) data_027e000c)->unk_30;
            if (var_r1 < 0) {
                var_r1 = 0 - var_r1;
            }
            temp_r1       = var_r1 + var_r3;
            data_027e0018 = temp_r1;
            if (temp_r1 < 0xFA0) {
                func_01ffd214(&data_02144c34, 0x40);
            }
            return;
    }
}

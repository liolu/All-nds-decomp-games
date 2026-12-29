/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
} Unk2;

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
    u16 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    u8 unk_3c[0x57];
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

typedef struct {
    s32 w[4];
} Copy16;

void func_0203035c();
M2C_UNK func_01ffd214();          /* extern */
M2C_UNK func_01ffd338(); /* extern */
M2C_UNK func_020304c8();            /* extern */
M2C_UNK func_0209109c();   /* extern */

void func_0202e888(void) {
    s32 temp_r1;
    s32 var_r1;
    s32 var_r3;
    u8 temp_r0;

    temp_r0 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r0) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93  = 1U;
            ((Obj *) data_027e000c)->unk_a3  = 0;
            ((Obj *) data_027e000c)->unk_98  = 3;
            ((Obj *) data_027e000c)->unk_a1  = 0x10U;
            ((Obj *) data_027e000c)->unk_a6  = 0x28;
            ((Obj *) data_027e000c)->unk_34  = 0;
            ((Unk1 *) data_02137338)->unk_0e = 0;
            func_0203035c(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
        /* fallthrough */
        case 1:
            func_0209109c(1, 0x400, 5);
            func_01ffd338(((Unk1 *) data_02137338)->unk_10, data_02137338 + 0x12, data_02137338 + 0x18, 0x18, 0x3C);
            if (((Obj *) data_027e000c)->unk_a2 == 0xA) {
                func_020304c8(0, 0);
            }
            if (((Obj *) data_027e000c)->unk_a2 == 0x1E) {
                func_020304c8(0, 0);
            }
            var_r3 = ((Unk2 *) &data_02143cc0)->unk_f7c - ((Obj *) data_027e000c)->unk_38;
            if (var_r3 < 0) {
                var_r3 = 0 - var_r3;
            }
            var_r1 = ((Unk2 *) &data_02143cc0)->unk_f74 - ((Obj *) data_027e000c)->unk_30;
            if (var_r1 < 0) {
                var_r1 = 0 - var_r1;
            }
            temp_r1       = var_r1 + var_r3;
            data_027e0018 = temp_r1;
            if (temp_r1 < 0x7D0) {
                func_01ffd214(&data_02144c34, 0x18);
            }
            *(Copy16 *) &data_027e0054 = *(Copy16 *) &data_02144c34;
            return;
    }
}

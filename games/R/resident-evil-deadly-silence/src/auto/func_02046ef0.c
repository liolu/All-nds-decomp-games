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
    u8 unk_00[0x4];
    s32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x3];
    u8 unk_03;
    u8 unk_04[0x4];
    u32 unk_08;
    u8 unk_0c[0x9];
    u8 unk_15;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    u16 unk_44;
    u8 unk_46[0x4a];
    s8 unk_90;
    u8 unk_91;
    s8 unk_92;
    s8 unk_93;
} Obj;

typedef struct {
    s32 w[4];
} Copy16;

M2C_UNK func_01ff8020();                 /* extern */
M2C_UNK func_020182bc(); /* extern */
s32 func_0201df30();                        /* extern */
M2C_UNK func_02095764();                            /* extern */

void func_02046ef0(void) {
    if (((Obj *) data_027e000c)->unk_91 == 0) {
        func_02095764();
        ((Obj *) data_027e000c)->unk_90 = (s8) ((Unk1 *) data_02137370)->unk_08;
        ((Obj *) data_027e000c)->unk_91 = (u8) ((u32) ((Unk1 *) data_02137370)->unk_08 >> 8);
        ((Obj *) data_027e000c)->unk_92 = (s8) ((u32) ((Unk1 *) data_02137370)->unk_08 >> 0x10);
        ((Obj *) data_027e000c)->unk_93 = (s8) ((u32) ((Unk1 *) data_02137370)->unk_08 >> 0x18);
        if (((Unk1 *) data_02137370)->unk_03 == 0) {
            ((Unk1 *) data_02137370)->unk_03 = 8U;
        }
        if (((Unk1 *) data_02137370)->unk_15 != 0) {
            ((Unk1 *) data_02137370)->unk_15 = 0xD2U;
        }
        *(Copy16 *) &data_027e0054        = *(Copy16 *) &data_027e0090;
        ((Unk2 *) &data_027e0054)->unk_04 = 0xFFFFF7CC;
        func_01ff8020(((Obj *) data_027e000c)->unk_44, data_027e000c + 0x1C);
        data_027e0020 = func_0201df30(((Unk3 *) &data_02143cc0)->unk_f74, ((Unk3 *) &data_02143cc0)->unk_f7c);
        func_020182bc(data_027e000c, 0, (u8) data_027e0020, 0, data_027e000c + 0x1C, &data_027e0054, 0);
    }
}

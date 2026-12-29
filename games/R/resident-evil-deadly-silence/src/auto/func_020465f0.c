/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    u16 unk_10;
    u8 unk_12[0x5];
    u8 unk_17;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    u8 unk_a8[0xce];
    s16 unk_176;
    s16 unk_178;
} Obj;

void func_02047ff0();
void func_01ffd338();
M2C_UNK func_02047eb0(); /* extern */

void func_020465f0(void) {
    u8 temp_r1;
    u8 temp_r1_2;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 7;
            ((Obj *) data_027e000c)->unk_a1 = 1U;
            ((Obj *) data_027e000c)->unk_a6 = 0x3C;
            func_02047ff0(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
        /* fallthrough */
        case 1:
            ((Unk1 *) &data_027e0054)->unk_00 = (s32) ((Obj *) data_027e000c)->unk_176;
            ((Unk1 *) &data_027e0054)->unk_04 = 0;
            ((Unk1 *) &data_027e0054)->unk_08 = (s32) ((Obj *) data_027e000c)->unk_178;
            func_01ffd338((s32) ((Unk2 *) data_02137370)->unk_10, data_02137370, data_02137370 + 0x12, 0x28, 0x28);
            temp_r1_2 = ((Unk2 *) data_02137370)->unk_17;
            if (temp_r1_2 != 0) {
                ((Unk2 *) data_02137370)->unk_17 = (u8) (temp_r1_2 - 1);
                func_01ffd338((s32) ((Unk2 *) data_02137370)->unk_10, data_02137370, data_02137370 + 0x12, 0x28, 0x28);
            }
            func_02047eb0(data_027e000c, 1, 0x200, 5);
            return;
    }
}

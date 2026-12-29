/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x25];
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
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x4];
    s16 unk_a8;
    u16 unk_aa;
    u16 unk_ac;
    u8 unk_ae[0x11];
    u8 unk_bf;
    u8 unk_c0;
} Obj;

void func_02047ff0();
s32 Sqrt();
M2C_UNK func_01ffd214();          /* extern */
M2C_UNK func_02047eb0(); /* extern */
M2C_UNK func_020b3a24();               /* extern */

void func_02049a68(void) {
    s32 temp_r1_2;
    s32 temp_r2;
    u8 temp_r1;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93 = (u8) (temp_r1 + 1);
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 0x1F;
            ((Obj *) data_027e000c)->unk_a1 = 1U;
            func_02047ff0(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
            if (((Obj *) data_027e000c)->unk_0a & 1) {
                ((Obj *) data_027e000c)->unk_a8 = 1;
            } else {
                ((Obj *) data_027e000c)->unk_a8 = 2;
            }
        /* fallthrough */
        case 1:
            ((Unk1 *) &data_027e0054)->unk_00 = (s32) ((Obj *) data_027e000c)->unk_aa;
            ((Unk1 *) &data_027e0054)->unk_04 = 0;
            ((Unk1 *) &data_027e0054)->unk_08 = (s32) ((Obj *) data_027e000c)->unk_ac;
            func_01ffd214(&data_027e0054, 0x28);
            ((Obj *) data_027e000c)->unk_a8 = (s16) (((Obj *) data_027e000c)->unk_a8 - 1);
            if (((Obj *) data_027e000c)->unk_a8 == 0) {
                func_02047eb0(data_027e000c, 1, 0x80, 7);
                if (((Obj *) data_027e000c)->unk_0a & 1) {
                    ((Obj *) data_027e000c)->unk_a8 = 1;
                } else {
                    ((Obj *) data_027e000c)->unk_a8 = 2;
                }
            }
            temp_r2   = ((Obj *) data_027e000c)->unk_38 - ((Obj *) data_027e000c)->unk_ac;
            temp_r1_2 = ((Obj *) data_027e000c)->unk_30 - ((Obj *) data_027e000c)->unk_aa;
            if ((u32) Sqrt((temp_r1_2 * temp_r1_2) + (temp_r2 * temp_r2)) < 0x5DCU) {
                ((Obj *) data_027e000c)->unk_93 = (u8) (((Obj *) data_027e000c)->unk_93 + 1);
                return;
            }
            return;
        case 2:
            func_020b3a24(&data_0213db04, ((Obj *) data_027e000c)->unk_bf);
            if (((Obj *) data_027e000c)->unk_c0 & 0x80) {
                ((Obj *) data_027e000c)->unk_93 = 1U;
                return;
            }
            ((Obj *) data_027e000c)->unk_92 = 0;
            ((Obj *) data_027e000c)->unk_93 = 0U;
            break;
    }
}

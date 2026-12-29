/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk3;

typedef struct {
    u8 unk_00[0x1b];
    s8 unk_1b;
    u8 unk_1c[0x2];
    s8 unk_1e;
} Unk2;

typedef struct {
    u8 unk_00[0xf78];
    s32 unk_f78;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x29];
    s32 unk_34;
    u8 unk_38[0x58];
    s8 unk_90;
    u8 unk_91;
    u8 unk_92;
    s8 unk_93;
    s16 unk_94;
    s8 unk_96;
} Obj;

void func_020017cc();
void func_0202f750();
M2C_UNK func_0202f6cc();                            /* extern */

void func_0202fd34(void) {
    s32 temp_r2;
    s8 temp_r0;
    u8 temp_r0_2;

    if (!(((Obj *) data_027e000c)->unk_0a & 0x80)) {
        ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 & 0x1F);
        ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 | 0x40);
        func_020017cc(0xFA0);
        temp_r2       = ((Unk1 *) &data_02143cc0)->unk_f78 - ((Obj *) data_027e000c)->unk_34;
        data_027e0018 = temp_r2;
        if (temp_r2 != 0) {
            ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 & 0x1F);
            if ((s32) data_027e0018 < 0) {
                ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 | 0x20);
            } else {
                ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 | 0x80);
            }
        }
        temp_r0 = ((Unk2 *) data_02137338)->unk_1b;
        if (temp_r0 != 0) {
            ((Unk2 *) data_02137338)->unk_1b = (s8) (temp_r0 - 1);
        }
        if (((Obj *) data_027e000c)->unk_91 == 0) {
            func_0202f6cc();
        }
        func_0202f750();
        if (((Unk3 *) &data_0213ad48)->unk_04 != 0) {
            temp_r0_2 = ((Obj *) data_027e000c)->unk_92;
            if ((temp_r0_2 != 5) && (temp_r0_2 != 7) && ((s32) ((Obj *) data_027e000c)->unk_94 < 0)) {
                ((Obj *) data_027e000c)->unk_90  = 3;
                ((Obj *) data_027e000c)->unk_91  = 0U;
                ((Obj *) data_027e000c)->unk_92  = 0U;
                ((Obj *) data_027e000c)->unk_93  = 0;
                ((Obj *) data_027e000c)->unk_96  = 1;
                ((Unk2 *) data_02137338)->unk_1e = 1;
            }
        }
    }
}

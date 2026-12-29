/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x86];
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97[0xf];
    s16 unk_a6;
    s16 unk_a8;
    u8 unk_aa[0xdc];
    s16 unk_186;
    u16 unk_188;
    u8 unk_18a[0x2];
    s16 unk_18c;
    s16 unk_18e;
} Obj;

M2C_UNK func_02032448();                            /* extern */
M2C_UNK func_020559cc();             /* extern */

void func_02032d60(void) {
    s16 temp_r1;
    s16 temp_r2;
    u8 temp_r4;

    ((Obj *) data_027e000c)->unk_96 = 1;
    func_020559cc(data_027e000c, 0);
    func_02032448();
    temp_r4 = ((Obj *) data_027e000c)->unk_0a;
    if (temp_r4 & 0x30) {
        if (temp_r4 & 0x20) {
            ((Obj *) data_027e000c)->unk_96  = 0;
            ((Obj *) data_027e000c)->unk_91  = 0;
            ((Obj *) data_027e000c)->unk_92  = 2;
            ((Obj *) data_027e000c)->unk_93  = 0;
            ((Obj *) data_027e000c)->unk_186 = 0x23;
            ((Obj *) data_027e000c)->unk_18c = 1;
            ((Obj *) data_027e000c)->unk_a6  = (s16) (((s32) ((Obj *) data_027e000c)->unk_188 / 100) + 0xC8);
            return;
        }
        if (temp_r4 & 1) {
            ((Obj *) data_027e000c)->unk_92 = 6;
            ((Obj *) data_027e000c)->unk_93 = 0;
            ((Obj *) data_027e000c)->unk_a6 = 0x1E;
            ((Obj *) data_027e000c)->unk_a8 = 0;
            ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 | 2);
            return;
        }
        temp_r1                         = ((Obj *) data_027e000c)->unk_a8;
        ((Obj *) data_027e000c)->unk_a8 = (s16) (temp_r1 - 1);
        if ((temp_r1 == 0) || ((u32) ((Obj *) data_027e000c)->unk_188 < 0xFA0U)) {
            ((Obj *) data_027e000c)->unk_0a = 0x11U;
        }
    } else if (((temp_r4 == 0) && ((u32) ((Obj *) data_027e000c)->unk_188 < 0x1388U)) ||
               ((temp_r4 != 0) && (temp_r2                          = ((Obj *) data_027e000c)->unk_18e,
                                   ((Obj *) data_027e000c)->unk_18e = (s16) (temp_r2 - 1), (temp_r2 != 0)))) {
        ((Obj *) data_027e000c)->unk_96  = 0;
        ((Obj *) data_027e000c)->unk_92  = 1;
        ((Obj *) data_027e000c)->unk_93  = 0;
        ((Obj *) data_027e000c)->unk_18e = 0x5A;
        ((Obj *) data_027e000c)->unk_0a  = (u8) (((Obj *) data_027e000c)->unk_0a | 0x20);
        ((Obj *) data_027e000c)->unk_a6  = 0x32;
    }
}

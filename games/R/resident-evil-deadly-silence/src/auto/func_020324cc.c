/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x2b];
    s32 unk_34;
    u8 unk_38[0x59];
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
    u8 unk_188[0x4];
    s16 unk_18c;
} Obj;

M2C_UNK func_01ffd504(M2C_UNK);                     /* extern */
M2C_UNK func_02032448();                            /* extern */
M2C_UNK func_020559cc(void *, M2C_UNK);             /* extern */

void func_020324cc(void) {
    s32 temp_r1;

    func_020559cc(data_027e000c, 2);
    ((Obj *) data_027e000c)->unk_a6 = (s16) (((Obj *) data_027e000c)->unk_a6 + 1);
    func_02032448();
    ((Obj *) data_027e000c)->unk_34 = (s32) (((Obj *) data_027e000c)->unk_34 + 0x14);
    temp_r1                         = ((Obj *) data_027e000c)->unk_34;
    if (temp_r1 > -0xAF0) {
        ((Obj *) data_027e000c)->unk_34 = (s32) (temp_r1 + 0x14);
        func_01ffd504(0);
        ((Obj *) data_027e000c)->unk_a8 = (s16) (((Obj *) data_027e000c)->unk_a8 + 1);
        if ((s32) ((Obj *) data_027e000c)->unk_a8 > 0x14) {
            ((Obj *) data_027e000c)->unk_34 = (s32) (((Obj *) data_027e000c)->unk_34 - 0x3C);
        }
    }
    if ((s32) ((Obj *) data_027e000c)->unk_a8 > 0x19) {
        ((Obj *) data_027e000c)->unk_08  = (u8) (((Obj *) data_027e000c)->unk_08 & 0xFD);
        ((Obj *) data_027e000c)->unk_96  = 0;
        ((Obj *) data_027e000c)->unk_91  = 0;
        ((Obj *) data_027e000c)->unk_92  = 2;
        ((Obj *) data_027e000c)->unk_93  = 0;
        ((Obj *) data_027e000c)->unk_186 = 0x23;
        ((Obj *) data_027e000c)->unk_18c = 1;
    }
}

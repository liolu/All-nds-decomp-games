/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
    u8 unk_38[0x59];
    u8 unk_91;
    u8 unk_92[0x6];
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x4];
    s16 unk_a8;
    u8 unk_aa[0xa];
    s32 unk_b4;
    u8 unk_b8[0xc8];
    s32 unk_180;
    u8 unk_184[0x8];
    s32 unk_18c;
} Obj;

M2C_UNK func_020520c0();                            /* extern */
M2C_UNK func_020559cc(void *, M2C_UNK);             /* extern */
M2C_UNK func_02075738(M2C_UNK, M2C_UNK);            /* extern */

void func_020523d8(void) {
    s32 temp_r1;

    func_02075738(1, 0x80);
    if (((Obj *) data_027e000c)->unk_a8 != 0) {
        func_020520c0();
        ((Obj *) data_027e000c)->unk_18c = (s32) (((Obj *) data_027e000c)->unk_18c + ((Obj *) data_027e000c)->unk_180);
        ((Obj *) data_027e000c)->unk_180 = (s32) (((Obj *) data_027e000c)->unk_180 + 0x28000);
        ((Obj *) data_027e000c)->unk_34  = (s32) ((s32) ((Obj *) data_027e000c)->unk_18c >> 0x10);
        temp_r1                          = ((Obj *) data_027e000c)->unk_b4;
        if ((s32) ((Obj *) data_027e000c)->unk_34 > temp_r1) {
            ((Obj *) data_027e000c)->unk_34 = temp_r1;
        }
        ((Obj *) data_027e000c)->unk_a8 = (s16) (((Obj *) data_027e000c)->unk_a8 - 1);
        return;
    }
    ((Obj *) data_027e000c)->unk_91 = (u8) (((Obj *) data_027e000c)->unk_91 + 1);
    ((Obj *) data_027e000c)->unk_34 = (s32) ((Obj *) data_027e000c)->unk_b4;
    ((Obj *) data_027e000c)->unk_a2 = 0xE;
    ((Obj *) data_027e000c)->unk_a3 = 0;
    ((Obj *) data_027e000c)->unk_98 = 7;
    func_020559cc(data_027e000c, 2);
    ((Obj *) data_027e000c)->unk_a8 = 0x5A;
}

/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x56];
    u8 unk_92;
    u8 unk_93[0x5];
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x4];
    s16 unk_a8;
    u8 unk_aa[0x6];
    s32 unk_b0;
} Obj;

M2C_UNK func_020520c0();                            /* extern */
M2C_UNK func_02052114(s32, s32, s32, s32, s32);     /* extern */
M2C_UNK func_020559cc(void *, M2C_UNK);             /* extern */

void func_020528b4(void) {
    s32 temp_r1;

    func_020520c0();
    ((Obj *) data_027e000c)->unk_a8 = (s16) (((Obj *) data_027e000c)->unk_a8 - 1);
    if (((Obj *) data_027e000c)->unk_a8 == 0) {
        ((Obj *) data_027e000c)->unk_92 = (u8) (((Obj *) data_027e000c)->unk_92 + 1);
        ((Obj *) data_027e000c)->unk_a2 = 0;
        ((Obj *) data_027e000c)->unk_a3 = 0;
        ((Obj *) data_027e000c)->unk_98 = 7;
        func_020559cc(data_027e000c, 5);
        ((Obj *) data_027e000c)->unk_a8 = 4;
        temp_r1                         = ((Obj *) data_027e000c)->unk_38;
        func_02052114(((Obj *) data_027e000c)->unk_30, temp_r1, ((Obj *) data_027e000c)->unk_b0 - 0x64, temp_r1,
                      (s32) ((Obj *) data_027e000c)->unk_a8);
    }
}

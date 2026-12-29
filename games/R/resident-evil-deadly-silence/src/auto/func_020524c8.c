/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    u8 unk_3c[0x55];
    u8 unk_91;
    u8 unk_92[0x16];
    s16 unk_a8;
    u8 unk_aa[0x6];
    s32 unk_b0;
    u8 unk_b4[0x4];
    s32 unk_b8;
    u8 unk_bc[0xc4];
    s32 unk_180;
    u8 unk_184[0x8];
    s32 unk_18c;
} Obj;

M2C_UNK func_02052114(s32, s32, s32, s32, s32);     /* extern */
M2C_UNK func_02075738(M2C_UNK, M2C_UNK);            /* extern */

void func_020524c8(void) {
    func_02075738(1, 0x200);
    ((Obj *) data_027e000c)->unk_a8 = (s16) (((Obj *) data_027e000c)->unk_a8 - 1);
    if (((Obj *) data_027e000c)->unk_a8 == 0) {
        ((Obj *) data_027e000c)->unk_91  = (u8) (((Obj *) data_027e000c)->unk_91 + 1);
        ((Obj *) data_027e000c)->unk_a8  = 0xC;
        ((Obj *) data_027e000c)->unk_18c = (s32) (((Obj *) data_027e000c)->unk_34 << 0x10);
        ((Obj *) data_027e000c)->unk_180 = -0xC0000;
        func_02052114(((Obj *) data_027e000c)->unk_30, ((Obj *) data_027e000c)->unk_38, ((Obj *) data_027e000c)->unk_b0 - 0x64,
                      ((Obj *) data_027e000c)->unk_b8 - 0x190, (s32) ((Obj *) data_027e000c)->unk_a8);
    }
}

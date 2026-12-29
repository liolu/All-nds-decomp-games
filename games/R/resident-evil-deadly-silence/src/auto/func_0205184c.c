/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x55];
    u8 unk_91;
    u8 unk_92[0x16];
    u16 unk_a8;
    u8 unk_aa[0x6];
    s32 unk_b0;
    u8 unk_b4[0x4];
    s32 unk_b8;
} Obj;

M2C_UNK func_0205126c(s32, s32, s32, s32, s32);     /* extern */

void func_0205184c(void) {
    ((Obj *) data_027e000c)->unk_91 = (u8) (((Obj *) data_027e000c)->unk_91 + 1);
    ((Obj *) data_027e000c)->unk_a8 = 4U;
    func_0205126c(((Obj *) data_027e000c)->unk_30, ((Obj *) data_027e000c)->unk_38, ((Obj *) data_027e000c)->unk_b0,
                  ((Obj *) data_027e000c)->unk_b8 + 0x50, (s32) ((Obj *) data_027e000c)->unk_a8);
}

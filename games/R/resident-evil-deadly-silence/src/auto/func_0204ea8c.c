/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x91];
    u8 unk_91;
    u8 unk_92[0x16];
    s16 unk_a8;
    u8 unk_aa[0xd4];
    s16 unk_17e;
    u8 unk_180[0xe];
    s16 unk_18e;
} Obj;

M2C_UNK func_020b3864(void *);                      /* extern */

void func_0204ea8c(void) {
    ((Obj *) data_027e000c)->unk_17e = (s16) (((Obj *) data_027e000c)->unk_17e - 0x70);
    ((Obj *) data_027e000c)->unk_a8  = (s16) (((Obj *) data_027e000c)->unk_a8 + 1);
    if (!(((Obj *) data_027e000c)->unk_a8 & 3)) {
        ((Obj *) data_027e000c)->unk_18e = (s16) (((Obj *) data_027e000c)->unk_18e + 1);
    }
    if ((s32) ((Obj *) data_027e000c)->unk_17e <= 0) {
        ((Obj *) data_027e000c)->unk_91 = (u8) (((Obj *) data_027e000c)->unk_91 + 1);
        func_020b3864(data_027e000c);
    }
}

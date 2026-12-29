/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a[0x3a];
    s16 unk_44;
    u8 unk_46[0x140];
    s16 unk_186;
} Obj;

void func_020baa74(s32 arg0) {
    s16 temp_lr;
    s16 temp_r0;

    temp_r0 = arg0 + ((((Obj *) data_027e000c)->unk_09 & 1) * 8);
    temp_lr = temp_r0;
    if ((u32) ((((Obj *) data_027e000c)->unk_186 + temp_r0) - ((Obj *) data_027e000c)->unk_44) <= (u32) (temp_lr * 2)) {
        ((Obj *) data_027e000c)->unk_44 = ((Obj *) data_027e000c)->unk_186;
        return;
    }
    if ((((Obj *) data_027e000c)->unk_186 - ((Obj *) data_027e000c)->unk_44) & 0x800) {
        ((Obj *) data_027e000c)->unk_44 = (s16) (((Obj *) data_027e000c)->unk_44 - temp_lr);
    } else {
        ((Obj *) data_027e000c)->unk_44 = (s16) (((Obj *) data_027e000c)->unk_44 + temp_lr);
    }
    ((Obj *) data_027e000c)->unk_44 = (s16) (((Obj *) data_027e000c)->unk_44 & 0xFFF);
}

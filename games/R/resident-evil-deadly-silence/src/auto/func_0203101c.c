/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    u8 unk_a8[0x44];
    u16 unk_ec;
} Obj;

void func_0203035c();
M2C_UNK func_0209109c();   /* extern */

void func_0203101c(void) {
    u8 temp_r1;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    if (temp_r1 == 0) {
        ((Obj *) data_027e000c)->unk_93 = (u8) (temp_r1 + 1);
        ((Obj *) data_027e000c)->unk_a1 = 0x15U;
        ((Obj *) data_027e000c)->unk_a6 = 0;
        ((Obj *) data_027e000c)->unk_a3 = 0;
        ((Obj *) data_027e000c)->unk_98 = 0x1F;
        func_0203035c(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
    }
    if (((Obj *) data_027e000c)->unk_ec & 1) {
        func_0209109c(3, 0x80, 0);
        return;
    }
    func_0209109c(1, 0x80, 0);
}

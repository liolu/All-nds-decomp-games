/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x87];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
} Obj;

void func_0203035c();
s32 func_0209109c();       /* extern */

void func_0202c35c(void) {
    if (((Obj *) data_027e000c)->unk_93 == 0) {
        ((Obj *) data_027e000c)->unk_93 = 1U;
        ((Obj *) data_027e000c)->unk_a6 = 0;
        ((Obj *) data_027e000c)->unk_a3 = 0;
        ((Obj *) data_027e000c)->unk_98 = 7;
        ((Obj *) data_027e000c)->unk_a1 = 0x16U;
        ((Obj *) data_027e000c)->unk_96 = 1;
        func_0203035c(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
    }
    if (func_0209109c(0, 0x200, 5) != 0) {
        ((Obj *) data_027e000c)->unk_90 = 1;
        ((Obj *) data_027e000c)->unk_91 = 0;
        ((Obj *) data_027e000c)->unk_92 = 2;
        ((Obj *) data_027e000c)->unk_93 = 0U;
        ((Obj *) data_027e000c)->unk_a6 = 0;
        ((Obj *) data_027e000c)->unk_96 = 0;
    }
    if ((u32) ((Obj *) data_027e000c)->unk_a2 > 0x15U) {
        ((Obj *) data_027e000c)->unk_96 = 0;
        ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 | 0x40);
    }
}

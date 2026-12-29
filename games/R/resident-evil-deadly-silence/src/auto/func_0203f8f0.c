/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xd8];
    s16 unk_d8;
} Unk1;

typedef struct {
    u8 unk_00[0x91];
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0xe8];
    s16 unk_17c;
    s16 unk_17e;
    u16 unk_180;
    u8 unk_182[0x4];
    u16 unk_186;
    u8 unk_188[0xa];
    s16 unk_192;
} Obj;

void func_0203f8f0(void) {
    if (((u32) ((Obj *) data_027e000c)->unk_180 < 0x2710U) && !(((Obj *) data_027e000c)->unk_17c & 1) &&
        (((Obj *) data_027e000c)->unk_192 != 0)) {
        ((Obj *) data_027e000c)->unk_91 = 1;
        ((Obj *) data_027e000c)->unk_92 = 2;
        ((Obj *) data_027e000c)->unk_93 = 0;
    }
    if ((((u32) ((Obj *) data_027e000c)->unk_180 < 0x7D0U) && (data_027e0010 == 0)) ||
        (((Obj *) data_027e000c)->unk_17e != 0)) {
        ((Obj *) data_027e000c)->unk_91  = 1;
        ((Obj *) data_027e000c)->unk_92  = 3;
        ((Obj *) data_027e000c)->unk_93  = 0;
        ((Obj *) data_027e000c)->unk_17e = 0;
        return;
    }
    if ((u32) ((Obj *) data_027e000c)->unk_186 > 0x3CU) {
        ((Obj *) data_027e000c)->unk_91  = 1;
        ((Obj *) data_027e000c)->unk_92  = 2;
        ((Obj *) data_027e000c)->unk_93  = 0;
        ((Obj *) data_027e000c)->unk_186 = 0U;
    }
    if ((s32) ((Unk1 *) &data_02144bc0)->unk_d8 >= 0) {
        return;
    }
    ((Obj *) data_027e000c)->unk_91 = 1;
    ((Obj *) data_027e000c)->unk_92 = 4;
    ((Obj *) data_027e000c)->unk_93 = 0;
}

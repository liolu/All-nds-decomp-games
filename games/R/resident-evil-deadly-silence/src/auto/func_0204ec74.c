/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x88];
    u8 unk_91;
    u8 unk_92[0x2];
    s16 unk_94;
    u8 unk_96[0x12];
    s16 unk_a8;
    u8 unk_aa[0xd2];
    s16 unk_17c;
    s16 unk_17e;
    s16 unk_180;
} Obj;

void func_020b818c(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0204ec74(void) {
    ((Obj *) data_027e000c)->unk_91  = (u8) (((Obj *) data_027e000c)->unk_91 + 1);
    ((Obj *) data_027e000c)->unk_17c = 0;
    ((Obj *) data_027e000c)->unk_17e = 0;
    ((Obj *) data_027e000c)->unk_a8  = 8;
    ((Obj *) data_027e000c)->unk_180 = 6;
    ((Obj *) data_027e000c)->unk_08  = (u8) (((Obj *) data_027e000c)->unk_08 | 2);
    ((Obj *) data_027e000c)->unk_94  = -1;
    func_020b818c(0x72, (s32) (data_027e000c + 0x30), 0);
}

/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x93];
    s8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
} Obj;

void func_0203035c(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0202e7f0(void) {
    ((Obj *) data_027e000c)->unk_93 = 1;
    ((Obj *) data_027e000c)->unk_a3 = 0;
    ((Obj *) data_027e000c)->unk_98 = 7;
    ((Obj *) data_027e000c)->unk_a6 = 0;
    ((Obj *) data_027e000c)->unk_a1 = 5U;
    func_0203035c((s32) data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
}

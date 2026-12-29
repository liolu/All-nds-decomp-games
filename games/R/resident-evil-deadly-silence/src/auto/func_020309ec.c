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
} Obj;

void func_0203035c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020304c8(M2C_UNK, M2C_UNK);

void func_020309ec(void) {
    ((Obj *) data_027e000c)->unk_93 = 1;
    ((Obj *) data_027e000c)->unk_a3 = 0;
    ((Obj *) data_027e000c)->unk_98 = 7;
    ((Obj *) data_027e000c)->unk_a1 = 0xCU;
    func_0203035c((s32) data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
    func_020304c8(2, 0);
}

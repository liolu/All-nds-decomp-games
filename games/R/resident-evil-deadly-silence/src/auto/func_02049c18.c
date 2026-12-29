/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
} Obj;

M2C_UNK func_02047eb0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02047ff0(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02049c18(void) {
    if (((Obj *) data_027e000c)->unk_93 == 0) {
        ((Obj *) data_027e000c)->unk_93 = 1U;
        ((Obj *) data_027e000c)->unk_a2 = 0;
        ((Obj *) data_027e000c)->unk_a3 = 0;
        ((Obj *) data_027e000c)->unk_a1 = 0U;
        ((Obj *) data_027e000c)->unk_98 = 0x1F;
        func_02047ff0((s32) data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
    }
    func_02047eb0((s32) data_027e000c, 1, 0x80, 7);
}

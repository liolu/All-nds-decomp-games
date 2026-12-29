/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Unk1;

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
} Obj;

void func_0203035c(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0209109c(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0202ea00(void) {
    if (((Obj *) data_027e000c)->unk_93 == 0) {
        ((Obj *) data_027e000c)->unk_93  = 1U;
        ((Obj *) data_027e000c)->unk_a3  = 0;
        ((Obj *) data_027e000c)->unk_a1  = 1U;
        ((Obj *) data_027e000c)->unk_98  = 7;
        ((Obj *) data_027e000c)->unk_a6  = 0;
        ((Unk1 *) data_02137338)->unk_0e = 0;
        func_0203035c((s32) data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
    }
    func_0209109c(1, 0x200, 5);
}

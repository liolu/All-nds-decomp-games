/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x91];
    u8 unk_91;
    u8 unk_92[0x6];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x4];
    s16 unk_a8;
} Obj;

void func_020559cc(M2C_UNK, M2C_UNK);

void func_02051570(void) {
    s8 var_r2;

    ((Obj *) data_027e000c)->unk_91 = (u8) (((Obj *) data_027e000c)->unk_91 + 1);
    ((Obj *) data_027e000c)->unk_a8 = 0x96;
    if (((Obj *) data_027e000c)->unk_a1 == 0) {
        var_r2 = 0;
    } else {
        var_r2 = 7;
    }
    ((Obj *) data_027e000c)->unk_98 = var_r2;
    func_020559cc((s32) data_027e000c, 0);
    ((Obj *) data_027e000c)->unk_a2 = 0;
    ((Obj *) data_027e000c)->unk_a3 = 0;
}

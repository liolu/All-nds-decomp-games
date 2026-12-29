/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
    u8 unk_93[0x5];
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
} Obj;

void func_020559cc(M2C_UNK, M2C_UNK);

void func_020527d4(void) {
    ((Obj *) data_027e000c)->unk_92 = (u8) (((Obj *) data_027e000c)->unk_92 + 1);
    ((Obj *) data_027e000c)->unk_a2 = 0;
    ((Obj *) data_027e000c)->unk_a3 = 0;
    ((Obj *) data_027e000c)->unk_98 = 7;
    func_020559cc((s32) data_027e000c, 5);
}

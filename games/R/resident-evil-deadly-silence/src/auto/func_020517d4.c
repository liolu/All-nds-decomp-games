/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x91];
    u8 unk_91;
    u8 unk_92[0x6];
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x4];
    s16 unk_a8;
} Obj;

M2C_UNK func_02051218();                            /* extern */
M2C_UNK func_020559cc(void *, M2C_UNK);             /* extern */

void func_020517d4(void) {
    func_02051218();
    ((Obj *) data_027e000c)->unk_a8 = (s16) (((Obj *) data_027e000c)->unk_a8 - 1);
    if (((Obj *) data_027e000c)->unk_a8 == 0) {
        ((Obj *) data_027e000c)->unk_91 = (u8) (((Obj *) data_027e000c)->unk_91 + 1);
        ((Obj *) data_027e000c)->unk_a2 = 0;
        ((Obj *) data_027e000c)->unk_a3 = 0;
        ((Obj *) data_027e000c)->unk_98 = 7;
        func_020559cc(data_027e000c, 5);
    }
}

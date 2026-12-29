/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
} Obj;

M2C_UNK func_020abd88(M2C_UNK);                     /* extern */
M2C_UNK func_020adad0(s32);                         /* extern */

void func_0201f1c8(Obj *arg0) {
    arg0->unk_93 = (u8) (arg0->unk_93 + 1);
    arg0->unk_a1 = 2;
    arg0->unk_a2 = 0;
    arg0->unk_a3 = 0;
    arg0->unk_98 = 3;
    arg0->unk_a6 = 0;
    func_020adad0(0x8060);
    func_020abd88(0);
}

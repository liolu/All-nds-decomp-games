/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x91];
    u8 unk_91;
    u8 unk_92[0x16];
    s16 unk_a8;
} Obj;

M2C_UNK func_020914e4(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0201f258(Obj *arg0) {
    if (arg0->unk_a8 == 0) {
        arg0->unk_91 = (u8) (arg0->unk_91 + 1);
        return;
    }
    func_020914e4((u8 *) arg0 + 0x54, 6, 6);
    arg0->unk_a8 = (s16) (arg0->unk_a8 - 1);
}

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
} Obj;

M2C_UNK func_0201893c(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0205597c(M2C_UNK);                     /* extern */

void func_0201afa8(Obj *arg0) {
    arg0->unk_a1 = 9;
    func_0205597c(8);
    if (arg0->unk_93 == 0) {
        arg0->unk_93 = 1U;
        arg0->unk_a2 = 0;
        arg0->unk_a3 = 0;
        arg0->unk_98 = 3;
    }
    func_0201893c(arg0, 1, 0x400);
}

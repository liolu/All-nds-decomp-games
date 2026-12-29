/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x88];
    s8 unk_91;
    u8 unk_92[0x14];
    s16 unk_a6;
    s16 unk_a8;
    u8 unk_aa[0xd6];
    s16 unk_180;
} Obj;

M2C_UNK func_01ffd504(s16);                         /* extern */
M2C_UNK func_0201ea80(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020555b4(void *);                      /* extern */
s32 func_02075738(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020914e4(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0201f29c(Obj *arg0) {
    func_01ffd504(arg0->unk_180);
    func_0201ea80(arg0, 0xA, 0);
    if (func_02075738(0, 0x400) != 0) {
        arg0->unk_91 = 3;
        arg0->unk_08 = (u8) (arg0->unk_08 | 0xA);
        arg0->unk_a6 = 0;
        arg0->unk_a8 = 0x46;
        func_020555b4(arg0);
        func_020914e4((u8 *) arg0 + 0x54, -0x5A, -0x5A);
    }
}

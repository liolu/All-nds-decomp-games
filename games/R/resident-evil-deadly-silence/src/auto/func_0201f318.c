/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x2b];
    s32 unk_34;
    u8 unk_38[0x59];
    s8 unk_91;
    u8 unk_92[0x10];
    u8 unk_a2;
    u8 unk_a3[0x5];
    s16 unk_a8;
    u8 unk_aa[0xd6];
    s16 unk_180;
} Obj;

M2C_UNK func_01ffd504(s16);                         /* extern */
M2C_UNK func_020555b4(void *);                      /* extern */
s32 func_02075738(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020914e4(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020b8110(M2C_UNK, M2C_UNK);            /* extern */

void func_0201f318(Obj *arg0) {
    func_01ffd504(arg0->unk_180);
    if ((func_02075738(0, 0x400) != 0) && ((s32) arg0->unk_34 >= 0)) {
        arg0->unk_91 = 3;
        arg0->unk_34 = 0;
        arg0->unk_a8 = 0x46;
        arg0->unk_08 = (u8) (arg0->unk_08 | 0xA);
        func_020555b4(arg0);
        func_020914e4((u8 *) arg0 + 0x54, -0x5A, -0x5A);
        func_020b8110(0x45, 0);
    }
    if (arg0->unk_a2 == 0x11) {
        func_020b8110(0x45, 0);
    }
}

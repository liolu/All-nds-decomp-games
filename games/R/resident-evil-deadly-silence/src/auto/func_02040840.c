/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0xf];
    s16 unk_a8;
} Obj;

M2C_UNK func_01ffd504(M2C_UNK);                     /* extern */
M2C_UNK func_02075738(M2C_UNK, M2C_UNK);            /* extern */

void func_02040840(Obj *arg0) {
    func_01ffd504(0);
    func_02075738(1, 0x400);
    arg0->unk_a8 = (s16) (arg0->unk_a8 - 1);
    if (arg0->unk_a8 == 0) {
        arg0->unk_90 = 1;
        arg0->unk_91 = 0;
        arg0->unk_92 = 0;
        arg0->unk_93 = 0;
        arg0->unk_98 = 0x3F;
        arg0->unk_96 = 0;
    }
}

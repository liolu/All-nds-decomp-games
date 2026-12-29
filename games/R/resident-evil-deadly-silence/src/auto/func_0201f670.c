/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x91];
    s8 unk_91;
    u8 unk_92[0x4];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0xa];
    s8 unk_a3;
    u8 unk_a4[0xdc];
    s16 unk_180;
} Obj;

M2C_UNK func_01ffd504(s16);                         /* extern */
M2C_UNK func_0201ea80(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020559cc(void *, M2C_UNK);             /* extern */
s32 func_02075738(M2C_UNK, M2C_UNK);                /* extern */

void func_0201f670(Obj *arg0) {
    func_01ffd504(arg0->unk_180);
    func_0201ea80(arg0, 0xA, 0);
    if (func_02075738(0, 0x400) != 0) {
        arg0->unk_91 = 4;
        arg0->unk_96 = 0;
        arg0->unk_a3 = 0;
        arg0->unk_98 = 3;
        func_020559cc(arg0, 0xD);
    }
}

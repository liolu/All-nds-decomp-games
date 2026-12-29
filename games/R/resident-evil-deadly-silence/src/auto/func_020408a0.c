/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x4c];
    u8 unk_92;
    u8 unk_93[0x5];
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
} Obj;

M2C_UNK func_020559cc(void *, M2C_UNK);             /* extern */
M2C_UNK func_02075738(M2C_UNK, M2C_UNK);            /* extern */
s32 func_0209109c(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

void func_020408a0(Obj *arg0) {
    if (func_0209109c(0, 0x400, 5) != 0) {
        arg0->unk_92 = (u8) (arg0->unk_92 + 1);
        arg0->unk_a6 = 0x78;
        func_020559cc(arg0, 0);
        arg0->unk_a2 = 0;
        arg0->unk_a3 = 0;
        arg0->unk_98 = 0;
        arg0->unk_44 = (s16) (arg0->unk_44 + 0x800);
        func_02075738(0, 0x1000);
    }
}

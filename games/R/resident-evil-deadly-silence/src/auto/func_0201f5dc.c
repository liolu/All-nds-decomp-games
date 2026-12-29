/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x88];
    u8 unk_91;
    s8 unk_92;
    u8 unk_93[0x13];
    s16 unk_a6;
    u8 unk_a8[0xf0];
    u16 unk_198;
} Obj;

s32 func_01ffd2c4(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_020559cc(void *, M2C_UNK);             /* extern */
s32 func_02075738(M2C_UNK, M2C_UNK);                /* extern */

void func_0201f5dc(Obj *arg0) {
    if (func_02075738(0, 0x400) != 0) {
        arg0->unk_198 = (u16) (arg0->unk_198 & ~0x20);
        arg0->unk_08  = (u8) (arg0->unk_08 & ~2);
        if (func_01ffd2c4(&data_02144c34, 0x200) == 0) {
            arg0->unk_91 = (u8) (arg0->unk_91 + 1);
            func_020559cc(arg0, 3);
            return;
        }
        arg0->unk_91 = 1U;
        arg0->unk_92 = 1;
        func_020559cc(arg0, 0xA);
        arg0->unk_a6 = 0x82;
    }
}

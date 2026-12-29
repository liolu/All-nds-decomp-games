/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
    u8 unk_0b[0x86];
    s8 unk_91;
    u8 unk_92;
    u8 unk_93[0xf];
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    u8 unk_a8[0xda];
    s16 unk_182;
    u8 unk_184[0x4];
    u16 unk_188;
    u8 unk_18a[0x2];
    s16 unk_18c;
    s16 unk_18e;
    s16 unk_190;
    u8 unk_192[0x4];
    u16 unk_196;
    u16 unk_198;
} Obj;

M2C_UNK func_0201ea18(void *, s16);                 /* extern */
M2C_UNK func_0201eaa4(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020559cc(void *, M2C_UNK);             /* extern */

void func_02020b04(Obj *arg0) {
    s16 temp_r2;

    if (arg0->unk_18e != 0) {
        func_0201eaa4(arg0, 0x32, 0x82);
    }
    if (!(arg0->unk_188 & 0x11)) {
        arg0->unk_91  = 0;
        arg0->unk_0a  = 4;
        arg0->unk_198 = (u16) (arg0->unk_198 & ~0x80);
        if (!(arg0->unk_196 & 1)) {
            arg0->unk_190 = 0x28;
        }
        goto block_8;
    }
    temp_r2       = arg0->unk_18c;
    arg0->unk_18c = (s16) (temp_r2 + 1);
    if ((s32) temp_r2 >= 8) {
        arg0->unk_92 = (u8) (arg0->unk_92 + 1);
        arg0->unk_a6 = -0x82;
        func_020559cc(arg0, 0xA);
        arg0->unk_a2  = 0;
        arg0->unk_a3  = 0;
        arg0->unk_18c = 0;
        return;
    }
block_8:
    func_0201ea18(arg0, arg0->unk_182);
}

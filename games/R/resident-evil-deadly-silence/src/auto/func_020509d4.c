/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x88];
    s8 unk_91;
    u8 unk_92[0x6];
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0xec];
    s16 unk_190;
    s16 unk_192;
} Obj;

M2C_UNK func_020559cc(void *, u8);
s32 func_020ad9a8();

void func_020509d4(Obj *arg0) {
    s32 var_r1;

    arg0->unk_08 = (u8) (arg0->unk_08 | 8);
    arg0->unk_91 = 1;
    if (func_020ad9a8() != 0) {
        var_r1 = 0x10;
    } else {
        var_r1 = 0xF;
    }
    func_020559cc(arg0, var_r1);
    arg0->unk_a2  = 0;
    arg0->unk_a3  = 0;
    arg0->unk_98  = 0;
    arg0->unk_192 = 0;
    arg0->unk_190 = 0;
}

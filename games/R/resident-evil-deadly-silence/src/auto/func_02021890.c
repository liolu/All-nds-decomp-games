/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x91];
    s8 unk_91;
    u8 unk_92[0x4];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    u8 unk_a3[0x5];
    s16 unk_a8;
    u8 unk_aa[0xd8];
    s16 unk_182;
    u8 unk_184[0x8];
    s16 unk_18c;
} Obj;

void func_020559cc(M2C_UNK, M2C_UNK);

void func_02021890(Obj *arg0) {
    arg0->unk_91 = 5;
    func_020559cc((s32) arg0, 0);
    arg0->unk_98  = 0xF;
    arg0->unk_a2  = 0;
    arg0->unk_a8  = 0x14;
    arg0->unk_182 = 0;
    arg0->unk_18c = 0;
    arg0->unk_96  = 1;
}

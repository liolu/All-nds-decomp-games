/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
} Obj;

void func_020559cc(M2C_UNK, M2C_UNK);

void func_020422a8(Obj *arg0) {
    arg0->unk_93 = (u8) (arg0->unk_93 + 1);
    arg0->unk_a6 = 0x96;
    func_020559cc((s32) arg0, 6);
    arg0->unk_a2 = 0;
    arg0->unk_a3 = 0;
    arg0->unk_98 = 3;
    func_020559cc((s32) arg0, 6);
}

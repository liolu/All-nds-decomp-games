/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x91];
    s8 unk_91;
    u8 unk_92[0x6];
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
} Obj;

void func_020559cc(M2C_UNK, M2C_UNK);

void func_020509a0(Obj *arg0) {
    arg0->unk_91 = 2;
    func_020559cc((s32) arg0, 1);
    arg0->unk_a2 = 0;
    arg0->unk_a3 = 0;
    arg0->unk_98 = 0x1F;
}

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
} Obj;

void func_020559cc(M2C_UNK, M2C_UNK);

void func_02021970(Obj *arg0) {
    arg0->unk_91 = 7;
    func_020559cc((s32) arg0, 4);
    arg0->unk_98 = 0;
    arg0->unk_96 = 1;
}

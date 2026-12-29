/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    s32 unk_28;
} Obj;

M2C_UNK _ffix(M2C_UNK);
M2C_UNK _fmul(M2C_UNK, M2C_UNK);

void func_0209153c(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->unk_24 = (s32) (arg0->unk_24 + _ffix(_fmul(0x45800000, arg1)));
    arg0->unk_28 = (s32) (arg0->unk_28 + _ffix(_fmul(0x45800000, arg2)));
}

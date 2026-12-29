/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    s32 unk_28;
    s16 unk_2c;
    s8 unk_2e;
    s8 unk_2f;
    s8 unk_30;
    u8 unk_31;
    s16 unk_32;
    s16 unk_34;
} Obj;

M2C_UNK _ffix(M2C_UNK);
M2C_UNK _fmul(M2C_UNK, M2C_UNK);

void func_02091624(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->unk_2e = 1;
    arg0->unk_30 = 0;
    arg0->unk_2f = 0x14;
    arg0->unk_2c = 0;
    arg0->unk_32 = 0;
    arg0->unk_34 = 0;
    arg0->unk_24 = _ffix(_fmul(0x45800000, arg1));
    arg0->unk_28 = _ffix(_fmul(0x45800000, arg2));
}

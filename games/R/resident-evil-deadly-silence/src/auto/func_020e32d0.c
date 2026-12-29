/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x1c];
    s32 unk_24;
} Obj;

void func_020e40e4(M2C_UNK, M2C_UNK);

s32 func_020e32d0(Obj *arg0) {
    if ((s32) arg0 == 0) {
        func_020e40e4((s32) &data_0213020c, (s32) &data_02130218);
        return 0;
    }
    if (arg0->unk_04 != 0) {
        return arg0->unk_24;
    }
    func_020e40e4((s32) &data_02130234, (s32) &data_02130240);
    return 0;
}

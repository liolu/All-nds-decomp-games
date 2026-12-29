/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x14];
    s32 unk_1c;
} Obj;

void func_020e40e4(M2C_UNK, M2C_UNK);

s32 func_020e3400(Obj *arg0) {
    if ((s32) arg0 == 0) {
        func_020e40e4((s32) &data_021302b4, (s32) &data_021302c0);
        return 0;
    }
    if (arg0->unk_04 != 0) {
        return arg0->unk_1c;
    }
    func_020e40e4((s32) &data_021302dc, (s32) &data_021302e8);
    return 0;
}

/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
} Obj;

void func_0210702c(M2C_UNK);
M2C_UNK func_02107074(M2C_UNK);

void func_021064f8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Obj *temp_r0;

    temp_r0 = (Obj *) func_02107074(1);
    if ((s32) temp_r0 == 0) {
        return;
    }
    temp_r0->unk_04 = arg0;
    temp_r0->unk_08 = arg1;
    temp_r0->unk_0c = arg2;
    temp_r0->unk_10 = arg3;
    temp_r0->unk_14 = arg4;
    func_0210702c((s32) temp_r0);
}

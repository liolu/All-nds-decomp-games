/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    u8 unk_28[0x18];
    s32 unk_40;
} Obj;

void func_020f27c8(M2C_UNK, M2C_UNK);
void func_020fca88(M2C_UNK);

void func_020fd020(Obj *arg0) {
    func_020fca88(arg0->unk_40);
    func_020f27c8((s32) &data_02157c24, (s32) arg0);
    arg0->unk_24 = (s32) (arg0->unk_24 & ~1);
}

/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Obj;

void func_020e3040(M2C_UNK);

void func_020dbd34(Obj *arg0) {
    func_020e3040(arg0->unk_08);
    arg0->unk_04 = 0;
}

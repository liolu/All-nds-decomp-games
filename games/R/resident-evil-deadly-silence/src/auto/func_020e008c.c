/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x2];
    s32 unk_04;
} Obj;

void func_020dbd34(M2C_UNK);

void func_020e008c(Obj *arg0) {
    func_020dbd34(arg0->unk_04);
    arg0->unk_01 = 0;
}

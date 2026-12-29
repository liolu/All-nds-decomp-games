/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1ac];
    s32 unk_1ac;
} Obj;

void func_020e9cc0(M2C_UNK);

void func_020e9c9c(Obj *arg0, s32 arg1) {
    func_020e9cc0((s32) arg0);
    arg0->unk_1ac = arg1;
}

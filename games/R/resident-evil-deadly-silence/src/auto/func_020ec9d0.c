/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

void func_020eca0c(M2C_UNK);

s32 func_020ec9d0(Obj *arg0, s32 arg1) {
    if ((s32) arg0->unk_0c < arg1) {
        func_020eca0c((s32) arg0);
    }
    if (arg1 > (s32) arg0->unk_0c) {
        return 0;
    }
    return 1;
}

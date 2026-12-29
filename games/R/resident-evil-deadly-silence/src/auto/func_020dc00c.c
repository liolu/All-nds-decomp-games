/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe];
    s8 unk_0e;
} Obj;

void func_020deb88(M2C_UNK);

s32 func_020dc00c(Obj *arg0) {
    if ((s32) arg0 != 0) {
        return (s32) arg0->unk_0e;
    }
    func_020deb88((s32) &data_0212fcd8);
    return -1;
}

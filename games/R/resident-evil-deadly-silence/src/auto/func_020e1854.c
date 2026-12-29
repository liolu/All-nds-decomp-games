/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
} Obj;

void func_020deb88(M2C_UNK);

s32 func_020e1854(Obj *arg0) {
    if ((s32) arg0 != 0) {
        return (s32) arg0->unk_01;
    }
    func_020deb88((s32) &data_02130078);
    return -1;
}

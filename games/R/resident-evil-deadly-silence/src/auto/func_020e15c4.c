/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x40];
    s16 unk_40;
} Obj;

void func_020deb88(M2C_UNK);

s32 func_020e15c4(Obj *arg0) {
    if ((s32) arg0 != 0) {
        return (s32) arg0->unk_40;
    }
    func_020deb88((s32) &data_0212ff9c);
    return 0;
}

/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x2];
    s32 unk_04;
} Obj;

void func_020deb88(M2C_UNK);
M2C_UNK func_020df358(M2C_UNK);

s32 func_020e17d4(Obj *arg0) {
    if ((s32) arg0 == 0) {
        func_020deb88((s32) &data_0213004c);
        return -1;
    }
    if ((s32) arg0->unk_01 < 2) {
        return 0;
    }
    return func_020df358(arg0->unk_04);
}

/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1004];
    s32 unk_1004;
} Obj;

M2C_UNK func_020f26f4(M2C_UNK);

s32 func_020f2718(Obj *arg0) {
    if (func_020f26f4((s32) arg0) == 0) {
        return 0;
    }
    return (s32) arg0 + (arg0->unk_1004 << 7);
}

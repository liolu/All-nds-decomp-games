/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
} Obj;

s32 func_020e78cc(Obj *arg0) {
    if ((s32) arg0 == 0) {
        return -1;
    }
    if (arg0->unk_01 & 1) {
        return 1;
    }
    return 0;
}

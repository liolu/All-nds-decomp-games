#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1a8];
    s32 unk_1a8;
} Obj;

s32 func_020e9998(Obj *arg0) {
    if (arg0->unk_1a8 == 0xC) {
        return 1;
    }
    return 0;
}

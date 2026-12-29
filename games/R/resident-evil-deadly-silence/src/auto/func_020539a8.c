#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6];
    s8 unk_06;
} Obj;

s32 func_020539a8(Obj *arg0) {
    if (arg0->unk_06 != 0) {
        return 1;
    }
    return 0;
}

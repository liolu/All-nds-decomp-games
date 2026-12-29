#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

s32 func_020e8b70(Obj *arg0) {
    if ((s32) arg0 == 0) {
        return 0;
    }
    return arg0->unk_08;
}

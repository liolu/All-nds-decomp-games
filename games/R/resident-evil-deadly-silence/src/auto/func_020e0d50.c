#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x4c];
    s32 unk_58;
} Obj;

s32 func_020e0d50(Obj *arg0) {
    if (arg0->unk_08 != 0) {
        return arg0->unk_58;
    }
    return 0;
}

#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;

s32 func_020dc044(Obj *arg0) {
    return arg0->unk_14;
}

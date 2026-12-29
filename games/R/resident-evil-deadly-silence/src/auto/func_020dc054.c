#include "m2c.h"

typedef struct {
    u8 unk_00[0x3c];
    s32 unk_3c;
} Obj;

s32 func_020dc054(Obj *arg0) {
    return arg0->unk_3c;
}

#include "m2c.h"

typedef struct {
    u8 unk_00[0x50];
    s32 unk_50;
} Obj;

s32 func_020e5140(Obj *arg0) {
    return arg0->unk_50;
}

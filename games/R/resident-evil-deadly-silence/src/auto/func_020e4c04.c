#include "m2c.h"

typedef struct {
    u8 unk_00[0x5c];
    s32 unk_5c;
} Obj;

s32 func_020e4c04(Obj *arg0) {
    return arg0->unk_5c;
}

#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Obj;

s32 func_020dbf70(Obj *arg0) {
    return arg0->unk_34;
}

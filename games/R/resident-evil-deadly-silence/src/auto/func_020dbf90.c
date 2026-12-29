#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

s32 func_020dbf90(Obj *arg0) {
    return arg0->unk_28;
}

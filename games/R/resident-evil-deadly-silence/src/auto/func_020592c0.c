#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;

s32 func_020592c0(Obj *arg0) {
    M2C_FIELD(arg0->unk_04, s8 *, 0x91) = 0;
    return 1;
}

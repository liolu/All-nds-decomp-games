#include "m2c.h"

typedef struct {
    u8 unk_00[0x12];
    u16 unk_12;
} Obj;

s32 func_020f8a84(Obj *a0, s32 a1) {
    u16 idx = a0->unk_12;
    u8 *p   = (u8 *) (u8 *) a0 + 0xc + idx;
    u16 v   = *(u16 *) p;
    return (s32) (p + 4) + v * a1;
}

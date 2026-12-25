#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj04;

s32 func_0204e7e0();

s64 func_020516a0(Obj04 *arg0, s32 *arg1) {
    s64 sp0;

    *arg1 = func_0204e7e0(arg0->unk_04, &sp0);
    return sp0;
}

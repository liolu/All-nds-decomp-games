#include "m2c.h"

void func_020362cc(void *arg0) {
    M2C_FIELD(arg0, void **, 0xE0) =
        (void *) (M2C_FIELD(arg0, s32 *, 0xDC) + M2C_FIELD(M2C_FIELD(arg0, void **, 0xE0), s32 *, 4));
}

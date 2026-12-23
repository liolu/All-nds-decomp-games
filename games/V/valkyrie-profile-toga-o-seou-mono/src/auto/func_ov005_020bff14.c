#include "m2c.h"

extern s32 data_020be12c;

void func_ov005_020bff14(void *arg0) {
    M2C_FIELD(M2C_FIELD((data_020be12c + (M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x90) * 4)), void **, 0x998), s8 *,
              0x118) = 1;
}

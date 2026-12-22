/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0200c3cc();                  /* extern */
extern M2C_UNK data_021a2760;

void func_02037c4c(void *arg0, void *arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x23D0) = func_0200c3cc(&data_021a2760, M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x10) + arg2);
}

/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0200c3cc();                  /* extern */
M2C_UNK func_0203956c();        /* extern */
extern M2C_UNK data_021a2760;

void func_02037d3c(void *arg0, void *arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x10);
    if (temp_r3 == -1) {
        return;
    }
    func_0203956c(arg0, func_0200c3cc(&data_021a2760, temp_r3 + arg2), 0);
    M2C_FIELD(arg0, s32 *, 0x23D4) = (s32) M2C_FIELD(arg0, s32 *, 0x23D0);
}

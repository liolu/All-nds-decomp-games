/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_0203ed38(void *arg0) {
    s32 var_r1;

    if (M2C_FIELD(arg0, void **, 0x118) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x128) == 1) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x118), u16 *, 0x20) =
            (u16) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x118), u16 *, 0x20) & ~0x200);
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x118), u16 *, 0x20) =
        (u16) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x118), u16 *, 0x20) & ~0x800);
}

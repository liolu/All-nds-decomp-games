/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_01ff87cc();    /* extern */

void func_020373f0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x23D4) == 0) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x23B4), M2C_UNK(**)(void *, M2C_UNK), 4)(arg0 + 0x23A0, 1);
    func_01ff87cc(arg0 + 0x233C, 0x26, 0x200);
}

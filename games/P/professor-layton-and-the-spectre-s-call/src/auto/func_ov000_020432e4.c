/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov000_02041864(M2C_UNK);

void func_ov000_020432e4(s32 arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x0);
    if (temp_r0 == 0) {
        return;
    }
    func_ov000_02041864(temp_r0);
    M2C_FIELD(arg0, s32 *, 0x0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4) = 0;
}

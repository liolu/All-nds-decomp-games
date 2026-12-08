/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov000_0216f690(M2C_UNK);

void func_ov000_0216f664(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == M2C_FIELD(arg0, s32 *, 8)) {
        func_ov000_0216f690(arg0);
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
}

/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_02006a38(M2C_UNK);
void func_ov005_0216699c(M2C_UNK);

void func_ov005_021669f8(s32 arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        func_02006a38(temp_r0);
    }
    func_ov005_0216699c(arg0);
}

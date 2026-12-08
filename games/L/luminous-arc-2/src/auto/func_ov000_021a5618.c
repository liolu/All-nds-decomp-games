/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov000_021a502c(M2C_UNK);
void func_ov000_021a50a8(M2C_UNK);
void func_ov000_021a5648(M2C_UNK);
M2C_UNK func_02011bc4(M2C_UNK);

s32 func_ov000_021a5618(void) {
    s32 temp_r0;

    func_ov000_021a502c(3);
    temp_r0 = func_02011bc4((s32) func_ov000_021a5648);
    if (temp_r0 == 2) {
        return 1;
    }
    func_ov000_021a50a8(temp_r0);
    return 0;
}

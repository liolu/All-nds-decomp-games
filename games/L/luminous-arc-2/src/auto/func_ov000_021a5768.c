/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov000_021a502c(M2C_UNK);
void func_ov000_021a50a8(M2C_UNK);
M2C_UNK func_ov000_021a579c(void);
void func_ov000_021a6038(void);

void func_ov000_021a5768(s32 arg0) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 2);
    if (temp_r0 != 0) {
        func_ov000_021a50a8((s32) temp_r0);
        func_ov000_021a6038();
        return;
    }
    if (func_ov000_021a579c() != 0) {
        return;
    }
    func_ov000_021a502c(9);
}

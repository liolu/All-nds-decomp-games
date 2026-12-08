/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov000_021a502c(M2C_UNK);
void func_ov000_021a50a8(M2C_UNK);

void func_ov000_021a57d4(s32 arg0) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 2);
    if (temp_r0 != 0) {
        func_ov000_021a50a8((s32) temp_r0);
        return;
    }
    func_ov000_021a502c(1);
}

/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov000_021a502c(M2C_UNK);

void func_ov000_021a585c(s32 arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov000_021a502c(0xA);
        return;
    }
    func_ov000_021a502c(0);
}

/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov000_0216f594(M2C_UNK, M2C_UNK);
void func_ov000_0216f5f4(M2C_UNK);

void func_ov000_0216f544(s32 arg0) {
    u32 temp_r2;

    if ((u32) M2C_FIELD(arg0, u32 *, 0) >= (u32) (M2C_FIELD(arg0, s32 *, 8) * 8)) {
        func_ov000_0216f5f4(arg0 + 4);
    }
    temp_r2                   = M2C_FIELD(arg0, u32 *, 0) + 1;
    M2C_FIELD(arg0, u32 *, 0) = temp_r2;
    func_ov000_0216f594(arg0, temp_r2 - 1);
}

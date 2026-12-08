/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_02006d4c(M2C_UNK);
void func_ov006_02155a88(M2C_UNK);

void func_ov006_02155aec(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 != 0) {
        func_ov006_02155aec(temp_r0);
    }
    temp_r1 = M2C_FIELD(arg0, void **, 8);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 0xC) = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0_2 != 0) {
        func_02006d4c(temp_r0_2);
    }
    func_ov006_02155a88(arg0);
}

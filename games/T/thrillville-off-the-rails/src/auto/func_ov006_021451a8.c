/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_ov006_021451a8(void **arg0, void *arg1) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg1, void **, 0x28);
    *arg0   = temp_r1;
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 4) = (s32) (M2C_FIELD(temp_r1, s32 *, 4) + 1);
    }
}

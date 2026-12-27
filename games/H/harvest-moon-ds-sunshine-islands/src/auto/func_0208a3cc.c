#include "m2c.h"

M2C_UNK func_02089c7c();                /* extern */
void **func_0208a4e0();                  /* extern */

void func_0208a3cc(void *arg0, M2C_UNK arg1) {
    s32 temp_r0_2;
    s32 var_r4;
    void **temp_r0;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x10) > 0) {
        do {
            temp_r0 = func_0208a4e0(arg0, var_r4);
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x24)(temp_r0, arg1);
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, u8 *, 0x10));
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0_2 == 0) {
        return;
    }
    func_02089c7c(temp_r0_2, arg1);
}

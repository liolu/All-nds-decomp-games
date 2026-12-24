/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_02023a28(...);
void func_02024d9c(s8 **arg0, s32 arg1, s32 arg2) {
    u8 temp_r1;
    s8 *temp_r0;
    s8 *var_r4;

    var_r4 = (s8 *) (*arg0);
    if ((var_r4 != NULL) && (var_r4 != NULL)) {
        do {
            temp_r0 = (s8 *) (var_r4);
            temp_r1 = (u8) (M2C_FIELD(temp_r0, u8 *, 0xA));
            var_r4  = (s8 *) (M2C_FIELD(var_r4, s8 **, 0x10));
            if (temp_r1 != 0) {
                if (arg2 == 1) {
                    M2C_FIELD(temp_r0, s8 *, 0xC) = (s8) (0);
                }
                if ((s32) M2C_FIELD(temp_r0, s8 *, 0xC) <= 0) {
                    func_02023a28((s32) temp_r0, arg1);
                } else {
                    M2C_FIELD(temp_r0, s8 *, 0xC) -= 1;
                }
            }
        } while (var_r4 != NULL);
    }
}
}

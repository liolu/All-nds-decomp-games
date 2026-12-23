/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0210b780();                              /* extern */

void *func_0210c810(s32 arg0) {
    void *temp_r0;
    void *temp_r2;
    void *var_r3;

    temp_r0 = func_0210b780();
    var_r3  = NULL;
    temp_r2 = M2C_FIELD(temp_r0, void **, 0x2270);
    if ((temp_r2 != NULL) && ((u32) M2C_FIELD(temp_r0, u32 *, 0x2274) > 0xCU)) {
        var_r3 = M2C_FIELD(temp_r2, void **, 4);
        if (var_r3 != NULL) {
        loop_3:
            if (M2C_FIELD(var_r3, s32 *, 4) != arg0) {
                var_r3 = M2C_FIELD(var_r3, void **, 0xC);
                if (var_r3 != NULL) {
                    goto loop_3;
                }
            }
        }
    }
    return var_r3;
}

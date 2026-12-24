/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_01ff95a0();               /* extern */
M2C_UNK func_020044b4();              /* extern */
M2C_UNK func_020047ec();                  /* extern */
extern M2C_UNK data_021726e0;

s32 func_02098ed8(u16 *arg0) {
    u16 *sp0;
    u16 var_r4;
    u16 temp_r5;
    void *temp_r0;

    var_r4 = *arg0;
    sp0    = arg0;
    if ((var_r4 != 0xFFFF) && (var_r4 != 0xFFFF)) {
        do {
            temp_r5 = M2C_FIELD(*func_01ff95a0(&data_021726e0, var_r4), u16 *, 4);
            temp_r0 = *func_01ff95a0(&data_021726e0, var_r4);
            if ((temp_r0 != 0) && (M2C_FIELD(temp_r0, u16 *, 8) == 5)) {
                func_020047ec(sp0, var_r4);
                func_020044b4(&data_021726e0, var_r4);
                return 1;
            }
            var_r4 = temp_r5;
        } while (temp_r5 != 0xFFFF);
    }
    return 0;
}

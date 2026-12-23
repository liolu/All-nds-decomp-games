/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02088730();                                /* extern */
void **func_02088784();                     /* extern */
extern M2C_UNK data_020d3534;

s32 func_02088750(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    void **temp_r0;

    var_r4  = func_02088730();
    temp_r0 = func_02088784(M2C_FIELD(&data_020d3534, s32 *, 8), arg0);
    if (M2C_FIELD(*temp_r0, s32(**)(void **, s32, s32, s32), 8)(temp_r0, arg1, var_r4, arg2) == 0) {
        var_r4 = -1;
    }
    return var_r4;
}

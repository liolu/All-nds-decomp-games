#include "m2c.h"

void *func_020625e4(u16);                           /* extern */

u16 func_020ba434(void *arg0) {
    u16 var_r5;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    var_r5  = 0;
    temp_r0 = func_020625e4(M2C_FIELD(arg0, u16 *, 0x12));
    if (temp_r0 != NULL) {
        var_r5 += M2C_FIELD(temp_r0, u16 *, 8);
    }
    temp_r0_2 = func_020625e4(M2C_FIELD(arg0, u16 *, 0x14));
    if (temp_r0_2 != NULL) {
        var_r5 += M2C_FIELD(temp_r0_2, u16 *, 8);
    }
    temp_r0_3 = func_020625e4(M2C_FIELD(arg0, u16 *, 0x16));
    if (temp_r0_3 != NULL) {
        var_r5 += M2C_FIELD(temp_r0_3, u16 *, 8);
    }
    return (u16) (var_r5 + M2C_FIELD(arg0, s8 *, 0x27));
}

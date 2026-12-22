#include "m2c.h"

void *func_0204a984();                           /* extern */
void *func_02060750();                      /* extern */
M2C_UNK func_0206bb24();                            /* extern */
extern s32 data_0209b114;
extern s32 data_0209b118;

void func_0206bab0(void *arg0) {
    s32 var_r0;
    void *temp_r0;

    if (M2C_FIELD(arg0, u16 *, 6) != 0xFFFF) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return;
    }
    temp_r0 = func_02060750(data_0209b114, M2C_FIELD(func_0204a984(data_0209b118), u16 *, 0xA));
    if (M2C_FIELD(temp_r0, u16 *, 6) == M2C_FIELD(arg0, u16 *, 4)) {
        M2C_FIELD(temp_r0, u16 *, 6) = 0xFFFFU;
        func_0206bb24();
    }
    M2C_FIELD(arg0, u16 *, 6) = 0xFFFFU;
}

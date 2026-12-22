#include "m2c.h"

M2C_UNK func_01ffeb14();                 /* extern */
void *func_0202a0f0();               /* extern */

s32 func_0202a26c(void *arg0, void *arg1) {
    void *temp_r0;

    temp_r0 = func_0202a0f0(arg0, -1);
    if (temp_r0 == NULL) {
        return 0;
    }
    func_01ffeb14(temp_r0 + 0x2C, M2C_FIELD(arg1, s32 *, 4));
    M2C_FIELD(temp_r0, s8 *, 0x21) = 5;
    M2C_FIELD(arg0, s32 *, 0x788)  = (s32) (M2C_FIELD(arg0, s32 *, 0x788) + 1);
    return 1;
}

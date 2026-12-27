#include "m2c.h"

s32 func_02086bd0();                         /* extern */
s32 func_0208a4e0();                     /* extern */
void *func_0208d6f4();          /* extern */

s32 func_0208a4fc(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0_2 = func_02086bd0(arg1);
    if (temp_r0_2 < (s32) (M2C_FIELD(arg0, u8 *, 0x10) - 1)) {
        return func_0208a4e0(arg0, temp_r0_2 + 1);
    }
    temp_r0 = func_0208d6f4(M2C_FIELD(arg0, s32 *, 8), arg0, arg2);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_0208a4e0(temp_r0, 0);
}

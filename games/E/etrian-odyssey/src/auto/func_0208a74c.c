#include "m2c.h"

void *func_02039424();                              /* extern */
M2C_UNK func_0203980c(s32);                         /* extern */

void func_0208a74c(s32 arg0) {
    void *temp_r0;

    if (arg0 > 0) {
        temp_r0                          = func_02039424();
        M2C_FIELD(temp_r0, s32 *, 0x640) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x640) + arg0);
        if ((s32) M2C_FIELD(func_02039424(), s32 *, 0x640) <= 0x05F5E0FF) {
            return;
        }
        M2C_FIELD(func_02039424(), s32 *, 0x640) = 0x05F5E0FF;
        return;
    }
    func_0203980c(0 - arg0);
}

#include "m2c.h"

M2C_UNK func_02116b4c();                         /* extern */
M2C_UNK func_0212179c();                         /* extern */
void *func_02122e64();                              /* extern */

s32 func_02123bbc(void) {
    void *temp_r0;

    temp_r0 = func_02122e64();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 0) {
        return 3;
    }
    func_02116b4c(M2C_FIELD(temp_r0, s32 *, 0));
    func_0212179c(M2C_FIELD(temp_r0, s32 *, 8));
    func_0212179c(M2C_FIELD(temp_r0, s32 *, 4));
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    return 0;
}

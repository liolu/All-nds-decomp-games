#include "m2c.h"

M2C_UNK func_0208004c();              /* extern */

void func_0207ff68(void **arg0, void *arg1, void **arg2) {
    void **temp_r0;
    void *temp_r7;

    temp_r7 = *arg2;
    *arg2   = M2C_FIELD(temp_r7, void **, 4);
    func_0208004c(temp_r7, temp_r7);
    if (temp_r7 != NULL) {
        temp_r0 = M2C_FIELD(arg1, void ***, 8);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, void *), 0xC)(temp_r0, temp_r7);
    }
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) - 1);
    *arg0                     = *arg2;
}

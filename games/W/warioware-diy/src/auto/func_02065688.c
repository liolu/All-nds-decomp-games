#include "m2c.h"

M2C_UNK func_02050014();                         /* extern */
M2C_UNK func_02050028();                /* extern */
M2C_UNK func_0205122c();                      /* extern */

void func_02065688(void **arg0, void *arg1) {
    void *temp_r2;
    void *temp_r5;

    temp_r2 = *arg0;
    if (M2C_FIELD(arg1, s32 *, 0) == 3) {
        temp_r5                          = M2C_FIELD(arg1, void **, 4);
        M2C_FIELD(temp_r2, s32 *, 0x238) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x238) - 1);
        func_02050028(M2C_FIELD(temp_r5, s32 *, 4), 2);
        func_02050014(M2C_FIELD(temp_r5, s32 *, 4));
        func_0205122c(M2C_FIELD(temp_r5, void **, 0x18));
        M2C_FIELD(temp_r5, void **, 0x18) = NULL;
        func_0205122c(M2C_FIELD(temp_r5, void **, 8));
        M2C_FIELD(temp_r5, void **, 8) = NULL;
    }
    func_0205122c(M2C_FIELD(arg1, void **, 4));
    M2C_FIELD(arg1, void **, 4) = NULL;
    func_0205122c(arg1);
}

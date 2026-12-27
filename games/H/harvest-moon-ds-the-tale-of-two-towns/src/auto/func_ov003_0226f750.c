/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_022634e0();                /* extern */
M2C_UNK func_ov003_0226352c();                   /* extern */
M2C_UNK func_ov003_02263540();          /* extern */

void func_ov003_0226f750(void **arg0, void *arg1) {
    void *temp_r2;
    void *temp_r6;

    temp_r2 = *arg0;
    if (M2C_FIELD(arg1, s32 *, 0) == 3) {
        temp_r6                          = M2C_FIELD(arg1, void **, 4);
        M2C_FIELD(temp_r2, s32 *, 0x238) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x238) - 1);
        func_ov003_02263540(M2C_FIELD(temp_r6, s32 *, 4), 2);
        func_ov003_0226352c(M2C_FIELD(temp_r6, s32 *, 4));
        func_ov003_022634e0(M2C_FIELD(temp_r6, void **, 0x18));
        M2C_FIELD(temp_r6, void **, 0x18) = NULL;
        func_ov003_022634e0(M2C_FIELD(temp_r6, void **, 8));
        M2C_FIELD(temp_r6, void **, 8) = NULL;
    }
    func_ov003_022634e0(M2C_FIELD(arg1, void **, 4));
    M2C_FIELD(arg1, void **, 4) = NULL;
    func_ov003_022634e0(arg1);
}

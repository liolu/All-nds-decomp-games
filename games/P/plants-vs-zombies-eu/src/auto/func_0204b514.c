/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02046574();                /* extern */

void func_0204b514(void *arg0, s32 arg1) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x64);
    if (arg1 != 0) {
        func_02046574(temp_r0_2, 1);
        return;
    }
    func_02046574(temp_r0_2, 0);
}

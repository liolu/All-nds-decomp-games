/* compiler: 2.0/base */
#include "m2c.h"

void **func_0206658c();               /* extern */
M2C_UNK func_02066bc0();                 /* extern */

void func_02055078(void *arg0, void *arg1) {
    void **temp_r0;

    if (M2C_FIELD(arg1, u8 *, 2) != 0) {
        temp_r0 = func_0206658c(arg0, M2C_FIELD(arg1, u8 *, 0), M2C_FIELD(arg1, u8 *, 1));
        if (temp_r0 == NULL) {
            return;
        }
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x40)(temp_r0, 0);
        return;
    }
    func_02066bc0(M2C_FIELD(arg0, s32 *, 4) + 0x28, M2C_FIELD(arg1, u8 *, 0), M2C_FIELD(arg1, u8 *, 1));
}

#include "m2c.h"

M2C_UNK func_0205ee04();                         /* extern */
M2C_UNK func_ov002_02173320(); /* extern */

void func_ov002_0217700c(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r1;

    temp_r1                      = M2C_FIELD(arg0, void **, 0x1F0);
    M2C_FIELD(temp_r1, s16 *, 4) = (s16) (M2C_FIELD(temp_r1, s16 *, 4) - 0x1E);
    if ((s32) M2C_FIELD(temp_r1, s16 *, 4) > 0x3E8) {
        M2C_FIELD(temp_r1, s16 *, 4) = 0x3E8;
    }
    if ((s32) M2C_FIELD(temp_r1, s16 *, 4) < 0) {
        M2C_FIELD(temp_r1, s16 *, 4) = 0;
    }
    func_ov002_02173320(arg0 + 0xB4, 1, 1);
    if (arg2 != 0) {
        func_0205ee04(M2C_FIELD(arg0, s32 *, 0x68));
    }
    M2C_FIELD(arg0, s8 *, 0x1EC) = 0;
}

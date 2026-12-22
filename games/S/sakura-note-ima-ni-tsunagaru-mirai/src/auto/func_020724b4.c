#include "m2c.h"

M2C_UNK func_02071924();                      /* extern */
M2C_UNK func_020761f4();                            /* extern */

void func_020724b4(void *arg0) {
    s32 temp_r0;

    func_020761f4();
    if (M2C_FIELD(arg0, s32 *, 0x418) != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x37C);
    if (temp_r0 <= 0) {
        return;
    }
    if (temp_r0 >= 8) {
        return;
    }
    func_02071924(arg0);
}

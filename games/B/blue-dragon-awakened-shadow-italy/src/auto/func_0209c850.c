#include "m2c.h"

M2C_UNK func_ov000_02173cec();              /* extern */
s32 func_ov000_021784f8();                  /* extern */
extern s32 data_ov000_021ee0ec;

s32 func_0209c850(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r0 = func_ov000_021784f8(data_ov000_021ee0ec, M2C_FIELD(arg0, s32 *, 0));
    if (temp_r0 == 0) {
        return 0;
    }
    func_ov000_02173cec(temp_r0, temp_r4);
    return 1;
}

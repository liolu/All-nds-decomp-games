/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8550();          /* extern */

void *func_02030864(void *arg0, void *arg1, s32 arg2) {
    s32 sp0;

    M2C_FIELD(arg0, s16 *, 0) = (s16) M2C_FIELD(arg1, s16 *, 0);
    M2C_FIELD(arg0, s16 *, 2) = (s16) M2C_FIELD(arg1, s16 *, 2);
    M2C_FIELD(arg0, s16 *, 4) = (s16) M2C_FIELD(arg1, s16 *, 4);
    func_01ff8550(&sp0, arg2, arg1);
    M2C_FIELD(arg0, s32 *, 8) = sp0;
    return arg0;
}

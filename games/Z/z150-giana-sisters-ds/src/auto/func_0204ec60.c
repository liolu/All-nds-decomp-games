/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204eaa0();    /* extern */
s32 func_0204ec1c();                                /* extern */
extern M2C_UNK data_027e0120;

s32 func_0204ec60(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0204ec1c();
    func_0204eaa0(temp_r0, M2C_FIELD(arg0, s32 *, 4), &data_027e0120, arg1);
    return temp_r0;
}

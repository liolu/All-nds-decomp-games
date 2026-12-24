/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_01ff95a0();                    /* extern */
M2C_UNK func_020047ec();                    /* extern */
s32 func_0200485c();                        /* extern */
extern M2C_UNK data_021726e0;

void func_0200dedc(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = *func_01ff95a0(&data_021726e0);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, u16 *, 8) == 5) && (func_0200485c(arg0 + 6, arg1) != 0)) {
        func_020047ec(arg0 + 6, arg1);
    }
}

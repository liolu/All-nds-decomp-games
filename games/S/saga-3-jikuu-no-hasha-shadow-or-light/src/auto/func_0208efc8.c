/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0208e7d4();             /* extern */
extern M2C_UNK data_02148098;

s32 func_0208efc8(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 != 0) {
        return func_0208e7d4(&data_02148098, temp_r1, arg1);
    }
    return 0;
}

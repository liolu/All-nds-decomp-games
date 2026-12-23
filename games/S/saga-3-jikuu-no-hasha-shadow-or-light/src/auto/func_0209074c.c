/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0208e478();           /* extern */
extern M2C_UNK data_02148098;

s32 func_0209074c(void *arg0) {
    s32 var_r0;

    if (((s32) M2C_FIELD(func_0208e478(&data_02148098, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8)), s32 *, 0x10) >>
         0x1F) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return 1;
    }
    return 0;
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c84c();                             /* extern */
void **func_0206aa7c();                             /* extern */
extern s32 data_027e00c0;

s32 func_02011c70(s32 arg0, s32 arg1) {
    void **temp_r0;

    if (func_0200c84c(data_027e00c0) != 0) {
        temp_r0 = func_0206aa7c();
        return M2C_FIELD(*temp_r0, s32(**)(void **, s32, s32), 0x2C)(temp_r0, arg0, arg1);
    }
    return 1;
}

/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204cbcc();                   /* extern */
void *func_0208e478();                              /* extern */

s32 func_0208e7ac(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    temp_r0 = func_0208e478();
    if (temp_r0 != NULL) {
        return func_0204cbcc(arg0 + 0x1C, (s32) (*M2C_FIELD(temp_r0, s32 **, 0x3C) << 0x11) >> 0x11, arg3);
    }
    return 0;
}

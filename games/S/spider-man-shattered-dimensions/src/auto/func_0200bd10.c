/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_0200bb00();                           /* extern */
s32 func_0200bfcc();                                /* extern */

void func_0200bd10(s32 arg0, u16 *arg1) {
    void *temp_r0;

    if (func_0200bfcc() != 0) {
        temp_r0                         = func_0200bb00(arg0);
        M2C_FIELD(temp_r0, u16 *, 0)    = (u16) *arg1;
        M2C_FIELD(temp_r0, s32 *, 0x34) = (s32) (4 | M2C_FIELD(temp_r0, s32 *, 0x34));
    }
}

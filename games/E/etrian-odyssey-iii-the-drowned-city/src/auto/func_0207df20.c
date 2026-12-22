/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02036060();                           /* extern */
s32 func_02077054();                                /* extern */
s32 func_0207deb0();                         /* extern */

void func_0207df20(M2C_UNK arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r4;
    void *temp_r0;

    temp_r4 = func_02077054();
    temp_r0 = func_02036060(M2C_FIELD((temp_r4 + (func_0207deb0(arg0) * 4)), s32 *, 0x1C));
    *arg1   = M2C_FIELD(temp_r0, s32 *, 4);
    *arg2   = M2C_FIELD(temp_r0, s32 *, 8);
}

/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206f7ac();                              /* extern */
s32 func_0206fc28();                                /* extern */
void *func_02070604();                              /* extern */
M2C_UNK func_02070944();                     /* extern */
s32 func_02070d14();                         /* extern */
s32 func_020751a0();               /* extern */

void func_02070cc8(M2C_UNK arg0) {
    void *temp_r5;
    void *temp_r6;

    temp_r6                          = func_0206f7ac();
    temp_r5                          = func_02070604();
    M2C_FIELD(temp_r5, s32 *, 0x498) = func_02070d14(arg0);
    func_02070944(0);
    M2C_FIELD(temp_r6, s32 *, 0x240) = func_020751a0(func_0206fc28(), M2C_FIELD(temp_r6, s32 *, 0x230), 1);
    M2C_FIELD(temp_r6, s32 *, 0x244) = 0;
}

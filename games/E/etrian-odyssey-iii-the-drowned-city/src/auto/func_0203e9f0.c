/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 *func_0201bbb0();                               /* extern */
s32 func_0203cf04();                                /* extern */
M2C_UNK func_0203e350();               /* extern */
s32 func_0203ed14();           /* extern */

void func_0203e9f0(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 *temp_r0;
    s32 temp_r4;
    s32 temp_r6;

    temp_r6 = func_0203cf04();
    temp_r0 = func_0201bbb0();
    temp_r4 = func_0203ed14(*temp_r0, arg2, 0);
    func_0203e350(temp_r6, arg0 + temp_r4, arg1 + func_0203ed14(*temp_r0, arg2, 1));
}

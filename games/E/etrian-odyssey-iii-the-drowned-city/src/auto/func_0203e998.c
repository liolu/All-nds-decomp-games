/* compiler: dsi/1.6sp1 */
#include "m2c.h"

void *func_0201bbb0();                              /* extern */
M2C_UNK func_0203e350();           /* extern */
s32 func_0203ed14();           /* extern */

void func_0203e998(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;
    void *temp_r0;

    temp_r0 = func_0201bbb0();
    temp_r4 = func_0203ed14(M2C_FIELD(temp_r0, s32 *, 0), arg1, 0);
    func_0203e350(arg0, M2C_FIELD(temp_r0, s8 *, 6) + temp_r4,
                  M2C_FIELD(temp_r0, s8 *, 7) + func_0203ed14(M2C_FIELD(temp_r0, s32 *, 0), arg1, 1));
}

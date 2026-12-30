#include "m2c.h"

s32 Fx32_Div(s32, M2C_UNK);              /* extern */

void Fx32_DivTo(s32 *arg0, s32 *arg1, M2C_UNK arg2) {
    *arg0 = Fx32_Div(*arg1, arg2);
}

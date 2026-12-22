/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02074d74();                         /* extern */
void *func_0207518c();                       /* extern */

s32 func_02074b24(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *temp_r4;
    void *temp_r4_2;

    temp_r4 = func_0207518c();
    if ((M2C_FIELD(temp_r4, u16 *, 0x26) & func_02074d74(arg1)) ||
        (temp_r4_2 = func_0207518c(arg0), ((M2C_FIELD(temp_r4_2, u16 *, 0x26) & func_02074d74(arg2)) != 0))) {
        return 1;
    }
    return 0;
}

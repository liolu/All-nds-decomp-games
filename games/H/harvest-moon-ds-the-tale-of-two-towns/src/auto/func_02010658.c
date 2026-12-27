/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0201076c();                                /* extern */
M2C_UNK func_02010914();                /* extern */

s32 func_02010658(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_0201076c();
    if (temp_r0 >= 0) {
        func_02010914(temp_r0, arg0);
    }
    return temp_r0;
}

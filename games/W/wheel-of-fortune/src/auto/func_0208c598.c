/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0208c38c();                       /* extern */

s32 func_0208c598(s32 **arg0) {
    s32 *temp_r2;
    s32 temp_r1;

    temp_r2 = *arg0;
    temp_r1 = *temp_r2;
    if (temp_r1 > 0) {
        *temp_r2 = temp_r1 - 1;
        func_0208c38c(*arg0);
        return 1;
    }
    return 0;
}

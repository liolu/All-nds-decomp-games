/* compiler: dsi/1.6sp1 */
#include "m2c.h"

s32 func_0201cd94();                         /* extern */
void *func_0201cdf4();                              /* extern */

s32 func_0201ce78(M2C_UNK arg0) {
    void *temp_r4;

    temp_r4 = func_0201cdf4();
    return func_0201cd94(arg0) - (M2C_FIELD(temp_r4, s8 *, 0) + M2C_FIELD(temp_r4, s8 *, 1));
}

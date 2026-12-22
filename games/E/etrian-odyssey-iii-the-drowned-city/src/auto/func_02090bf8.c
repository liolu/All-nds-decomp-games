/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0208c25c();                              /* extern */
M2C_UNK func_0209ef30();                     /* extern */

s32 func_02090bf8(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_0208c25c();
    if (temp_r0 == NULL) {
        return 0;
    }
    func_0209ef30(1);
    M2C_FIELD(temp_r0, s32 *, 4) = arg2;
    return 1;
}

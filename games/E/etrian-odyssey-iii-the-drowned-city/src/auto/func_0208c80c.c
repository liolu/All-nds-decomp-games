/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0203cf04();                              /* extern */
s16 *func_0204a4e4();                               /* extern */
M2C_UNK func_02085140();                     /* extern */
M2C_UNK func_0208c1ac();                         /* extern */
M2C_UNK func_0208c694();                /* extern */
M2C_UNK func_0209ef30();                     /* extern */

void func_0208c80c(void) {
    s32 temp_r4;
    void *temp_r0;

    *func_0204a4e4() = 0;
    temp_r0          = func_0203cf04();
    if (temp_r0 != NULL) {
        temp_r4 = M2C_FIELD(temp_r0, s32 *, 0x50);
        if (temp_r4 != 0) {
            func_0209ef30(1);
            func_0208c1ac(temp_r4);
            func_0208c694(temp_r4, 2);
            func_02085140(0x2C);
        }
    }
}

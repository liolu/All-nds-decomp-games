/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02263a9c();                          /* extern */

void func_ov003_02277ea4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x90) = 1;
    M2C_FIELD(arg0, s32 *, 0x94) = func_ov003_02263a9c();
}

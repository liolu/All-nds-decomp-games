/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02263a9c();                          /* extern */
s32 func_ov003_02265eb4();     /* extern */
extern M2C_UNK func_ov003_02279a9c;

s32 func_ov003_02279af4(void *arg0) {
    s32 sp0;

    sp0 = func_ov003_02263a9c();
    if (func_ov003_02265eb4(M2C_FIELD(arg0, s32 *, 0xC), &func_ov003_02279a9c, &sp0) == 0) {
        return 1;
    }
    return 0;
}

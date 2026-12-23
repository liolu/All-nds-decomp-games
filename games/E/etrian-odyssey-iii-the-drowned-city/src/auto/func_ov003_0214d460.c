/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov003_0214c458();                          /* extern */
M2C_UNK func_ov003_0214c8d4();                   /* extern */
M2C_UNK func_ov003_0214ce40();                   /* extern */
s32 func_ov003_0214dd8c();                          /* extern */

s32 func_ov003_0214d460(void) {
    s32 temp_r0;

    temp_r0 = func_ov003_0214c458();
    if (temp_r0 == 0) {
        return 0;
    }
    if (func_ov003_0214dd8c() == 0) {
        return 0;
    }
    func_ov003_0214c8d4(temp_r0);
    func_ov003_0214ce40(temp_r0);
    return 0;
}

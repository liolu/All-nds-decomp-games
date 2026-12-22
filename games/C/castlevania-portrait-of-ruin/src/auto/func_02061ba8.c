/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02093e64();                             /* extern */
M2C_UNK func_0209fe98();           /* extern */

s32 func_02061ba8(u32 *arg0, s32 *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_02093e64(*arg0);
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r0_2 = func_02093e64((u32) (*arg1 << 8) >> 8);
    if (temp_r0_2 == 0) {
        return 0;
    }
    func_0209fe98(temp_r0, 0, temp_r0_2);
    return 1;
}

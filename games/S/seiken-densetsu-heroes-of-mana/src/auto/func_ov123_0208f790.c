/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_0206ed20();                          /* extern */
s32 func_ov123_0206f540();                          /* extern */

s32 func_ov123_0208f790(void) {
    s32 temp_r0;

    if (func_ov123_0206ed20() != 0) {
        return 0xB;
    }
    temp_r0 = func_ov123_0206f540();
    if ((temp_r0 == 0) || (temp_r0 == -0x27)) {
        return 9;
    }
    return 0xB;
}

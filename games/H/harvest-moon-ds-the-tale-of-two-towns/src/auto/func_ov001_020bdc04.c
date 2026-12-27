/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0211417c();                          /* extern */
M2C_UNK func_ov001_0212fdbc();                   /* extern */

s32 func_ov001_020bdc04(void) {
    if (func_ov001_0211417c() == 0) {
        return 0;
    }
    func_ov001_0212fdbc(0xDAC);
    return 1;
}

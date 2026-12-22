/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov000_021d386c();                   /* extern */

s32 func_02053264(M2C_UNK arg0) {
    if (func_ov000_021d386c() < 0x64) {
        return 5;
    }
    if (func_ov000_021d386c(arg0) < 0xC8) {
        return 4;
    }
    if (func_ov000_021d386c(arg0) < 0x1F4) {
        return 3;
    }
    if (func_ov000_021d386c(arg0) < 0x3E8) {
        return 2;
    }
    return 1;
}

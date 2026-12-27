#include "m2c.h"

s32 func_ov008_021e9298();                          /* extern */
s32 func_ov008_021e933c();          /* extern */
s32 func_ov008_021e93a8();          /* extern */
s32 func_ov008_021e93e4();          /* extern */

s32 func_ov008_021e9418(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_ov008_021e9298() == 0) {
        return 0;
    }
    if (func_ov008_021e93e4(arg0, arg1) == 0) {
        return 0;
    }
    if (func_ov008_021e933c(arg0, arg1) == 0) {
        return 0;
    }
    if (func_ov008_021e93a8(arg0, arg1) != 0) {
        return 1;
    }
    return 0;
}

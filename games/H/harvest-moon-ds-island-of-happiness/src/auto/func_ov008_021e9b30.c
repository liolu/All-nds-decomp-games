#include "m2c.h"

s32 func_ov008_021e9a88(); /* extern */
s32 func_ov008_021eb78c();                          /* extern */

s32 func_ov008_021e9b30(M2C_UNK arg0) {
    if (func_ov008_021eb78c() == 0) {
        return 0;
    }
    return func_ov008_021e9a88(arg0, 1, 4);
}

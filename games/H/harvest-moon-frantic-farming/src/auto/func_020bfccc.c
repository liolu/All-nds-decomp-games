#include "m2c.h"

s32 func_0200697c();                                /* extern */
M2C_UNK func_02006ae8();                         /* extern */

s32 func_020bfccc(s32 *arg0) {
    func_02006ae8(0x45800000);
    if ((s32) *arg0 < func_0200697c()) {
        return 1;
    }
    return 0;
}

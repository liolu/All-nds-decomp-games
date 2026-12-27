#include "m2c.h"

M2C_UNK func_ov008_021b6b70();               /* extern */
s32 func_ov008_021b6c28();                          /* extern */
s32 func_ov008_021b73c4();                          /* extern */
s32 func_ov008_021b74bc();                          /* extern */

s32 func_ov008_021b7380(void) {
    s32 var_r4;

    var_r4 = func_ov008_021b6c28();
    func_ov008_021b6b70(0x10);
    switch (var_r4) {                               /* irregular */
        case 7:
            var_r4 = func_ov008_021b73c4();
            break;
        case 8:
            var_r4 = func_ov008_021b74bc();
            break;
    }
    return var_r4;
}

#include "m2c.h"

s32 func_ov008_021b9bd4();                       /* extern */
M2C_UNK func_ov008_021b9e74();          /* extern */

s32 func_0206cebc(s32 arg0, M2C_UNK arg1) {
    if (func_ov008_021b9bd4(arg0 + 0x20) == 0) {
        return 0;
    }
    func_ov008_021b9e74(arg0 + 0x20, arg1);
    return 1;
}

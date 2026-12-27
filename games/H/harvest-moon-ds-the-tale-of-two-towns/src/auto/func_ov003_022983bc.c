/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov003_022982a8();                          /* extern */
s32 func_ov003_022a2fac();                       /* extern */
extern M2C_UNK data_ov003_022b1368;

s32 func_ov003_022983bc(s32 arg0) {
    if (M2C_FIELD(&data_ov003_022b1368, s32 *, 4) == 0) {
        return 0;
    }
    if (arg0 == func_ov003_022982a8()) {
        return 0;
    }
    if (func_ov003_022a2fac(arg0) != 0) {
        return 1;
    }
    return 0;
}

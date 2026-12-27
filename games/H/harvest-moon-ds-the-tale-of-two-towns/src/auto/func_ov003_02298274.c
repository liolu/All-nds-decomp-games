/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

s32 func_ov003_0229929c();                          /* extern */
s32 func_ov003_022a2bd8();                          /* extern */
extern M2C_UNK data_ov003_022b1368;

s32 func_ov003_02298274(void) {
    if ((M2C_FIELD(&data_ov003_022b1368, s32 *, 4) == 0) || (func_ov003_0229929c() == 0)) {
        return 0;
    }
    return func_ov003_022a2bd8();
}

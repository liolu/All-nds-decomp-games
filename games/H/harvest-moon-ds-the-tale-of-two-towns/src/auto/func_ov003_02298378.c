/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

s32 func_ov003_022982f0();                     /* extern */
s32 func_ov003_02298740();                  /* extern */
s32 func_ov003_0229929c();                          /* extern */
extern M2C_UNK data_ov003_022b1368;

s32 func_ov003_02298378(void) {
    s32 sp0;

    if ((M2C_FIELD(&data_ov003_022b1368, s32 *, 4) == 0) || (func_ov003_0229929c() == 0)) {
        return 0;
    }
    return func_ov003_02298740(sp0, func_ov003_022982f0(&sp0));
}

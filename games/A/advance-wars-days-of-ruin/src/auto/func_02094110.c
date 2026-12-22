#include "m2c.h"

M2C_UNK func_02095fc0();                            /* extern */

s32 func_02094110(void *arg0) {
    func_02095fc0();
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 0x10);
    return 1;
}

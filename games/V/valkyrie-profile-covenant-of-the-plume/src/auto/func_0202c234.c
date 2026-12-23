#include "m2c.h"

M2C_UNK func_0202cddc(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK data_02096fc4;

s32 func_0202c234(void **arg0, s32 arg1) {
    s32 (*temp_r2)(arg0, arg1);

    temp_r2 = M2C_FIELD(*arg0, s32(**)(), 0xC);
    if (temp_r2 != NULL) {
        return temp_r2(arg0, arg1);
    }
    func_0202cddc(0, &data_02096fc4, 0);
    return 0;
}

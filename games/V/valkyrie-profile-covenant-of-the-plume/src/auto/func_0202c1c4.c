#include "m2c.h"

M2C_UNK func_0202cddc(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK data_02096fac;

s32 func_0202c1c4(void **arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 (*temp_ip)(arg0, arg1, arg2, arg3);

    temp_ip = M2C_FIELD(*arg0, s32(**)(), 0);
    if (temp_ip != NULL) {
        return temp_ip(arg0, arg1, arg2, arg3);
    }
    func_0202cddc(0, &data_02096fac, 0);
    return 0;
}

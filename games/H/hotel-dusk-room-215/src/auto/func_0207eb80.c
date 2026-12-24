#include "m2c.h"

void *func_0207eb80(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK *var_r1;

    var_r1 = M2C_FIELD((arg0 + (arg1 * 4)), M2C_UNK **, 4);
    if (arg2 != M2C_FIELD(var_r1, u16 *, 0x2C)) {
        do {
            var_r1 = *var_r1;
            if (var_r1 == 0) {
                return NULL;
            }
        } while (arg2 != M2C_FIELD(var_r1, u16 *, 0x2C));
    }
    return (s8 *) var_r1 + 8;
}

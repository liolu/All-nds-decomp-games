#include "m2c.h"

extern M2C_UNK data_02140f70;
extern void *data_027e0058;

s32 func_020774cc(void) {
    s32 var_r0;

    if (M2C_FIELD(M2C_FIELD(data_027e0058, void **, 4), s32 *, 0x60) != 0) {
        if (M2C_FIELD(&data_02140f70, s32 *, 0xC) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}

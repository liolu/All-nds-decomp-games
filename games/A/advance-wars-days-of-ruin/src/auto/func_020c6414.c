#include "m2c.h"

s32 func_020a85dc();                             /* extern */
s32 func_020ba780();                   /* extern */
s32 func_020c6350();                                /* extern */
s32 func_020c9430();                         /* extern */
extern void **data_027e0058;

s32 func_020c6414(void) {
    void *temp_r0;

    if (func_020c9430(1) != 0) {
        return 2;
    }
    if (func_020c6350() == 0) {
        return 2;
    }
    if (func_020a85dc((u32) (*M2C_FIELD(*data_027e0058, u8 **, 0x52D0) << 0x1A) >> 0x1A) != 0) {
        return 2;
    }
    temp_r0 = *data_027e0058;
    if (func_020ba780(M2C_FIELD(temp_r0, s32 *, 0x52D0), M2C_FIELD(temp_r0, s16 *, 0x52DC),
                      M2C_FIELD(temp_r0, s16 *, 0x52DE)) != 0) {
        return 0;
    }
    return 2;
}

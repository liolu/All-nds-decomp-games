#include "m2c.h"

M2C_UNK func_01ffb3d0();                     /* extern */
M2C_UNK func_01ffc3e8();                    /* extern */
s32 func_0209fe44();                                /* extern */
s32 func_020a7e08();                             /* extern */
s32 func_020c60c8();                                /* extern */
s32 func_020c6350();                                /* extern */
extern void **data_027e0058;

s32 func_020c6718(void) {
    void *temp_r0;

    if (M2C_FIELD(*data_027e0058, u16 *, 0x52B4) == 7) {
        return 2;
    }
    if (func_020c60c8() == 0) {
        return 2;
    }
    if (func_020c6350() == 0) {
        return 2;
    }
    if (func_020a7e08(M2C_FIELD(*data_027e0058, s32 *, 0x52D0)) == 0) {
        return 2;
    }
    func_01ffb3d0(-1);
    temp_r0 = *data_027e0058;
    func_01ffc3e8(M2C_FIELD(temp_r0, s16 *, 0x52DC), M2C_FIELD(temp_r0, s16 *, 0x52DE));
    if (func_0209fe44() != 0) {
        return 0;
    }
    return 2;
}

#include "m2c.h"

s32 func_020c60c8();                                /* extern */
s32 func_020c6350();                                /* extern */
extern void **data_027e0058;

s32 func_020c67bc(void) {
    if (M2C_FIELD(M2C_FIELD(*data_027e0058, void **, 0x52D0), u16 *, 4) & 0x20) {
        return 2;
    }
    if (func_020c60c8() == 0) {
        return 2;
    }
    if (func_020c6350() == 0) {
        return 2;
    }
    return 0;
}

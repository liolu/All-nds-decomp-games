/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0206d49c();                                /* extern */
extern void *data_020e0788;

s32 func_0206db90(void) {
    if ((M2C_FIELD(data_020e0788, u8 *, 0x668) == 1) &&
        (M2C_FIELD(data_020e0788, u8 *, 0x641) == M2C_FIELD(data_020e0788, u8 *, 0x63D))) {
        return 2;
    }
    if (func_0206d49c() != 0) {
        return 1;
    }
    return 0;
}

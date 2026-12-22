/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02028404();                                /* extern */
s32 func_0202858c(); /* extern */
extern M2C_UNK data_0205e32c;

s32 func_02028b94(void) {
    if (func_0202858c(0, &data_0205e32c, 8, 0) == 0) {
        return 0;
    }
    if (func_02028404() != 0) {
        return 1;
    }
    return 0;
}

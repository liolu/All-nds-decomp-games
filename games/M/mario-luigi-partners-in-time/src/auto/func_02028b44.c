/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02028404();                                /* extern */
s32 func_0202858c(); /* extern */
extern M2C_UNK data_0205e334;

s32 func_02028b44(void) {
    if (func_0202858c(8, &data_0205e334, 4, 1) == 0) {
        return 0;
    }
    if (func_02028404() != 0) {
        return 1;
    }
    return 0;
}

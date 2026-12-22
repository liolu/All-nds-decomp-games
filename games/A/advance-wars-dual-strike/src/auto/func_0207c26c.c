/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207c3b4();                                /* extern */
u16 func_0211b488();                                /* extern */
extern void *data_0217d81c;

s32 func_0207c26c(void) {
    M2C_FIELD(data_0217d81c, u16 *, 0) = func_0211b488();
    if (M2C_FIELD(data_0217d81c, u16 *, 0) == 0) {
        return 0;
    }
    M2C_FIELD(data_0217d81c, s8 *, 2) = 0;
    M2C_FIELD(data_0217d81c, s8 *, 3) = 0;
    M2C_FIELD(data_0217d81c, s8 *, 4) = 0x65;
    if (func_0207c3b4() != 0) {
        return 1;
    }
    return 0;
}

#include "m2c.h"

s32 func_020819a0();              /* extern */
s32 func_02082538();              /* extern */
s32 func_02094c04();     /* extern */
extern M2C_UNK data_0210bc88;
extern M2C_UNK data_021100bc;

s32 func_0206e08c(void *arg0) {
    if ((func_020819a0(&data_0210bc88, 0) == 0) || (func_020819a0(&data_0210bc88, 1) == 0)) {
        return 0;
    }
    if (func_02082538(&data_0210bc88, 1) == 0) {
        return 0;
    }
    if (func_02094c04(&data_021100bc, 1, 2) != 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x304) == 0) {
        return 1;
    }
    return 0;
}

#include "m2c.h"

s32 func_020819a0();              /* extern */
extern M2C_UNK data_0210bc88;

s32 func_0206d5a0(void) {
    if ((func_020819a0(&data_0210bc88, 0) != 0) && (func_020819a0(&data_0210bc88, 1) != 0)) {
        return 1;
    }
    return 0;
}

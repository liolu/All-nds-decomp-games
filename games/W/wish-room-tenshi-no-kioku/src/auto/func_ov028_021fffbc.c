#include "m2c.h"

s32 func_020819a0();              /* extern */
extern M2C_UNK data_0210bc88;

s32 func_ov028_021fffbc(void *arg0) {
    if (func_020819a0(&data_0210bc88, 0) != 0) {
        M2C_FIELD(arg0, s16 *, 0x43C) = 1;
        return 1;
    }
    return 0;
}

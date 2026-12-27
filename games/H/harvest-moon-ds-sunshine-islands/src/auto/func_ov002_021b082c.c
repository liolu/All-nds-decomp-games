#include "m2c.h"

s32 func_020341d4();                             /* extern */
extern s32 data_020f57c0;

s32 func_ov002_021b082c(void) {
    if (func_020341d4(data_020f57c0) != 0) {
        return 1;
    }
    return 0;
}

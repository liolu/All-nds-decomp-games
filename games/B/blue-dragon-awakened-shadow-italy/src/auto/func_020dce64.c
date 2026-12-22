#include "m2c.h"

s32 func_0207c624();                       /* extern */
s32 func_0207c638();              /* extern */
extern M2C_UNK data_02110114;

s32 func_020dce64(void) {
    if (func_0207c638(&data_02110114, 0) != 0) {
        return 1;
    }
    if (func_0207c624(&data_02110114) == 0x17) {
        return 1;
    }
    return 0;
}

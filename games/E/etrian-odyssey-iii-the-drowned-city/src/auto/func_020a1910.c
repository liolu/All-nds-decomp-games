/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
extern s32 data_02135ae8;

s32 func_020a1910(void) {
    if (data_02135ae8 != 0) {
        func_0202b6e4();
        data_02135ae8 = 0;
    }
    return 1;
}

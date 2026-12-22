/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202e430();                            /* extern */
extern s32 data_02135ae4;

s32 func_020a0100(void) {
    if (data_02135ae4 != 0) {
        func_0202e430();
        data_02135ae4 = 0;
    }
    return 0;
}

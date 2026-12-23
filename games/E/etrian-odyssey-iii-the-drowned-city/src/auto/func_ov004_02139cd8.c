/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
extern s32 data_ov004_021456e8;

s32 func_ov004_02139cd8(void) {
    if (data_ov004_021456e8 != 0) {
        func_0202b6e4();
        data_ov004_021456e8 = 0;
    }
    return 1;
}

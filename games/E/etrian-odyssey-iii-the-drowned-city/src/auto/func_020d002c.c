/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
extern s32 data_02136714;

s32 func_020d002c(void) {
    if (data_02136714 == 0) {
        return 0;
    }
    func_0202b6e4();
    data_02136714 = 0;
    return 1;
}

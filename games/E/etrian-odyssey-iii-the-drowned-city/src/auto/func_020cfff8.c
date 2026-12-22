/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e130();                       /* extern */
extern M2C_UNK data_020ed17c;
extern s32 data_02136714;

s32 func_020cfff8(void) {
    if (data_02136714 != 0) {
        return 0;
    }
    data_02136714 = func_0202e130(&data_020ed17c);
    return 1;
}

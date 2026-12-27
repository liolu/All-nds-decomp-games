/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02027994();                     /* extern */
s32 func_02029610();                                /* extern */
extern s32 data_ov003_022acf8c;
extern s32 data_ov003_022acf90;
extern s32 data_ov003_022ad3c0;

s32 func_ov003_0227c20c(void) {
    if (data_ov003_022ad3c0 == 0) {
        if (((data_ov003_022acf90 & 3) == 1) && (func_02029610() != 0x12)) {
            func_02027994(0xA);
        }
    } else if (data_ov003_022acf8c == 0) {
        data_ov003_022acf8c = data_ov003_022ad3c0;
    }
    return data_ov003_022ad3c0;
}

/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02137948();                          /* extern */
s32 func_ov003_022983bc();                        /* extern */
extern u8 data_0205a7ad;

s32 func_ov001_02131c6c(s32 arg0) {
    switch (data_0205a7ad) {                        /* irregular */
        case 1:
            return func_ov003_022983bc((u8) (arg0 + 1));
        case 2:
            return func_ov001_02137948();
        default:
        case 0:
            return 0;
    }
}

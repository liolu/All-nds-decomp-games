/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200ffa8();                                /* extern */
s32 func_ov001_02136978();                          /* extern */
extern u8 data_0205a7ad;

s32 func_ov001_02131bf0(void) {
    switch (data_0205a7ad) {                        /* irregular */
        case 1:
            return func_0200ffa8();
        case 2:
            return func_ov001_02136978();
        default:
        case 0:
            return 0;
    }
}

/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02030964();                                /* extern */

s32 func_02031590(s32 arg0, s32 arg1, s32 arg2) {
    if (func_02030964() == 0) {
        return 0;
    }
    if ((arg2 >= 0) && (arg2 < 6)) {
        return (arg2 * 0x78) + ((arg1 * 0x2D0) + (arg0 + 0xBB89));
    }
    return 0;
}

/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0200fcc8();           /* extern */
s32 func_02011410();                         /* extern */
s32 func_02011554();                /* extern */
M2C_UNK func_020116c4();       /* extern */
s32 func_0201171c();                                /* extern */
M2C_UNK func_02011f3c();                            /* extern */
s32 func_02011f98();                                /* extern */

s32 func_02010b40(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02011f98() == 0) {
        return 0;
    }
    if (func_0200fcc8(func_02011410(arg1), arg0, 0x300) == 0) {
        func_02011f3c();
        return 0;
    }
    func_02011f3c();
    func_020116c4(func_02011554(arg1, 1), arg0, 0x300);
    return func_0201171c();
}

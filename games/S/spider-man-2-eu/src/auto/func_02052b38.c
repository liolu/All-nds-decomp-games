/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020524f0();                     /* extern */
M2C_UNK func_02052694();                 /* extern */
M2C_UNK func_02052b80();                            /* extern */
s32 func_02052c20();                             /* extern */

s32 func_02052b38(void *arg0) {
    func_02052694(arg0, func_020524f0(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_02052c20(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_02052b80();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}

/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0206dca8();                                /* extern */
M2C_UNK func_0208e5cc(void *);                      /* extern */
M2C_UNK func_0208e618(void *);                      /* extern */
M2C_UNK func_0208e6e8(void *);                      /* extern */

void func_0206db80(void *arg0) {
    s32 var_r0;

    if (func_0206dca8() == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_0208e5cc(arg0 + 4);
        func_0208e618(arg0 + 4);
    }
    func_0208e6e8(arg0 + 4);
}

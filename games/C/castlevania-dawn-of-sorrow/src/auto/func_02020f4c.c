/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02018428();                             /* extern */
M2C_UNK func_02020f98();                         /* extern */
extern s32 data_0209a17c;

s32 func_02020f4c(void) {
    s32 var_r4;

    if (func_02018428(data_0209a17c) == 0) {
        var_r4 = 0;
        do {
            func_02020f98(var_r4);
            var_r4 += 1;
        } while (var_r4 < 3);
        return 1;
    }
    return 0;
}

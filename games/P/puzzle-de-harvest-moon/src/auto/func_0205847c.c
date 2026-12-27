#include "m2c.h"

M2C_UNK func_02008028();                         /* extern */
M2C_UNK func_02058454();                            /* extern */

s32 func_0205847c(s32 arg0) {
    func_02058454();
    func_02008028(arg0);
    return arg0;
}

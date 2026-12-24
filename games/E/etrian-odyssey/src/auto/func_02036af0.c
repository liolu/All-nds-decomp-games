#include "m2c.h"

s32 func_02016dcc();                                /* extern */
M2C_UNK func_02059d7c(s32);                         /* extern */

void func_02036af0(s32 *arg0) {
    if (func_02016dcc() != 0) {
        return;
    }
    func_02059d7c(*arg0);
}

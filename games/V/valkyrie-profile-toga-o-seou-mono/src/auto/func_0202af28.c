#include "m2c.h"

M2C_UNK func_0202000c(s32, M2C_UNK);                /* extern */
s32 func_0202af5c(s32 *);                           /* extern */

s32 func_0202af28(s32 *arg0, s32 arg1) {
    func_0202000c(((s8 *) arg0 + 4), 0xC);
    *arg0 = arg1;
    if (func_0202af5c(arg0) != 0) {
        return 1;
    }
    return 0;
}

#include "m2c.h"

M2C_UNK func_020ca170(s32);                         /* extern */
M2C_UNK func_020ed4e8();                            /* extern */

s32 *func_020ebce0(s32 *arg0) {
    func_020ed4e8();
    func_020ca170(*arg0);
    return arg0;
}

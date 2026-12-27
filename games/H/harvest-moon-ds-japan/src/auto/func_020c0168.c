/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c010c();                         /* extern */
s32 func_020c0188();                                /* extern */

void func_020c0168(s32 arg0) {
    func_020c010c(arg0 + func_020c0188());
    func_020c0188();
}

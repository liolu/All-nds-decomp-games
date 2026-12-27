#include "m2c.h"

s32 func_020ade94();                                /* extern */
M2C_UNK func_020aded0(s32);                         /* extern */

void func_020adeb4(s32 arg0) {
    func_020aded0(arg0 + func_020ade94());
    func_020ade94();
}

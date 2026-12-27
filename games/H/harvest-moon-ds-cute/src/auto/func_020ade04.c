#include "m2c.h"

s32 func_020adde4();                                /* extern */
M2C_UNK func_020ade20(s32);                         /* extern */

void func_020ade04(s32 arg0) {
    func_020ade20(arg0 + func_020adde4());
    func_020adde4();
}

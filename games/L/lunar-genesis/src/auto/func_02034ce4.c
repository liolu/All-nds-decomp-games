/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0202199c(u16);                             /* extern */

void func_02034ce4(void *arg0) {
    s16 var_r1;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xE0);
    var_r1  = M2C_FIELD(temp_r4, s16 *, 2);
    if (var_r1 == -1) {
        var_r1 = 3;
    }
    if (func_0202199c((u16) var_r1) == 0) {
        M2C_FIELD(arg0, void **, 0xE0) = (void *) (temp_r4 + 4);
    }
}

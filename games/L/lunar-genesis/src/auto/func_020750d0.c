/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02075108();                            /* extern */
M2C_UNK func_02075148(s32);                         /* extern */
extern s32 data_0213b7e8;

void func_020750d0(void) {
    s32 var_r4;

    data_0213b7e8 = 0;
    func_02075108();
    var_r4 = 0;
    do {
        func_02075148(var_r4);
        var_r4 += 1;
    } while (var_r4 < 4);
}

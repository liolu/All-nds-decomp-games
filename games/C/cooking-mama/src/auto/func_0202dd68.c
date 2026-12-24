/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202dcb0();
extern M2C_UNK data_020e8fdc;
void func_0202dd68(s32 arg0) {
    int new_var;
    s32 var_r4;
    s32 var_r8;
    var_r4  = 3;
    new_var = arg0;
    new_var = new_var - var_r4;
    if (arg0 >= ((s32) (arg0 + 1))) {
        return;
    }
    var_r8 = (new_var * 0xBC70) + ((s32) (&data_020e8fdc));
    for (var_r4 = 0; var_r4 < 0x14; var_r4 += 1) {
        func_0202dcb0(arg0, var_r4);
        *((u16 *) var_r8) = 0;
        var_r8 += 0x96C;
    }
}

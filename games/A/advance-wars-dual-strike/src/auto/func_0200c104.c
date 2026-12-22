/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02107d44();           /* extern */
extern s32 data_021ae3e4;

void func_0200c104(s32 arg0) {
    M2C_UNK var_r2;

    if (arg0 >= 0) {
        var_r2 = 0x20;
    } else {
        var_r2 = -0x20;
    }
    func_02107d44(data_021ae3e4, arg0, var_r2);
}

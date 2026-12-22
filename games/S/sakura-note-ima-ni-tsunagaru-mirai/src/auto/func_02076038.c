#include "m2c.h"

M2C_UNK func_02074824();                            /* extern */
M2C_UNK func_0207484c();                            /* extern */
M2C_UNK func_02075e30();                     /* extern */
M2C_UNK func_02076088();                     /* extern */

void func_02076038(M2C_UNK arg0, s32 arg1) {
    if (arg1 == 1) {
        func_0207484c();
    } else {
        func_02074824();
    }
    func_02075e30(arg0);
    func_02076088(arg0);
}

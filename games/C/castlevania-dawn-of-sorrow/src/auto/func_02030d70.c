/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02031ee4();                            /* extern */
M2C_UNK func_020326a8();   /* extern */
M2C_UNK func_02033324();            /* extern */
M2C_UNK func_02033664();       /* extern */

void func_02030d70(M2C_UNK arg0, s32 arg1) {
    s32 var_r2;

    func_02031ee4();
    func_02033324(arg0, 0);
    if (arg1 != 0) {
        func_02033324(arg0, 1);
    }
    func_020326a8(arg0, 1, 0);
    if (arg1 != 0) {
        var_r2 = 0x44C;
    } else {
        var_r2 = 0x443;
    }
    func_02033664(arg0, 0, var_r2);
}

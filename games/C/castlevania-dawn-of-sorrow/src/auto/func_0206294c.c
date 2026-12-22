/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02062748();                            /* extern */
s32 func_02062818();                                /* extern */
s32 func_02062878();                                /* extern */
M2C_UNK func_02062a6c();                     /* extern */
s32 func_02062d10();                         /* extern */

void func_0206294c(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_02062878();
    if (temp_r0 >= arg0) {
        return;
    }
    if ((s32) (temp_r0 + func_02062818()) >= arg0) {
        do {

        } while (func_02062d10(0) != 0);
        if (func_02062878() >= arg0) {
            return;
        }
        goto block_8;
    }
    func_02062a6c(1);
block_8:
    func_02062748();
    do {
        func_02062d10(1);
    } while (func_02062878() < arg0);
}

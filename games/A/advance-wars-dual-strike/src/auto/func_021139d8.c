/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_021137d4();                            /* extern */
s32 func_021138a4();                                /* extern */
s32 func_02113904();                                /* extern */
M2C_UNK func_02113af8();                     /* extern */
s32 func_02113d9c();                         /* extern */

void func_021139d8(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_02113904();
    if (temp_r0 >= arg0) {
        return;
    }
    if ((s32) (temp_r0 + func_021138a4()) >= arg0) {
        do {

        } while (func_02113d9c(0) != 0);
        if (func_02113904() >= arg0) {
            return;
        }
        goto block_8;
    }
    func_02113af8(1);
block_8:
    func_021137d4();
    do {
        func_02113d9c(1);
    } while (func_02113904() < arg0);
}

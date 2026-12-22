/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202e554();                                /* extern */
s32 func_0202e564();                                /* extern */
M2C_UNK func_0202e574();                            /* extern */
M2C_UNK func_02055364();           /* extern */
M2C_UNK func_020557c8();                     /* extern */
s32 func_02055914();                                /* extern */

void func_02055278(void) {
    s32 temp_r4;

    if (func_02055914() != 0) {
        func_020557c8(1);
        return;
    }
    func_0202e574();
    temp_r4 = func_0202e564();
    func_02055364(0, temp_r4, func_0202e554() + 3);
}

/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02071160();                            /* extern */
M2C_UNK func_020711b4();                            /* extern */
M2C_UNK func_02071320(s32);                         /* extern */
s32 func_020714b4();                                /* extern */

s32 func_020716a0(void) {
    s32 temp_r4;

    func_020711b4();
    temp_r4 = func_020714b4();
    func_02071160();
    func_02071320(temp_r4);
    return 1;
}

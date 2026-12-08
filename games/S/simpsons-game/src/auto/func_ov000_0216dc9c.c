/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0200f744(s32);                         /* extern */
M2C_UNK func_02057450(s32);                         /* extern */

s32 *func_ov000_0216dc9c(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_02057450(temp_r4);
        func_0200f744(temp_r4);
    }
    return arg0;
}

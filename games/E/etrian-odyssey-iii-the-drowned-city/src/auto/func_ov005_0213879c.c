/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202b664();                             /* extern */
M2C_UNK func_0202b6e4();                         /* extern */
M2C_UNK func_020a5864();                     /* extern */
s32 func_ov005_02137010();                   /* extern */
s32 func_ov005_02137178();                   /* extern */
s32 func_ov005_021371f0();                   /* extern */

void func_ov005_0213879c(void) {
    s32 temp_r5;

    temp_r5 = func_0202b664(0x40C08);
    if ((func_ov005_02137010(0) != 0) || (func_ov005_02137178(0) == 0) || (func_ov005_021371f0(0) != 0)) {
        func_0202b664(0x40C08);
    } else {
        func_0202b6e4(temp_r5);
    }
    func_020a5864(0);
}

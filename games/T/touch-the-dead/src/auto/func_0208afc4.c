/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208a024();                                /* extern */
M2C_UNK func_0208a038();                         /* extern */
M2C_UNK func_0208b0e0();                         /* extern */

void func_0208afc4(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_0208a024();
    func_0208b0e0(arg1);
    func_0208a038(temp_r4);
}

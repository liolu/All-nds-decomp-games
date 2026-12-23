/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02083edc();                            /* extern */
M2C_UNK func_0208a9f8();          /* extern */
M2C_UNK func_0208ade0();                         /* extern */
M2C_UNK func_0208aec0();                         /* extern */
s32 func_0208af04();                                /* extern */

void func_020834e4(void) {
    s32 temp_r4;

    func_02083edc();
    func_0208a9f8(0, 0, 0, 0);
    temp_r4 = func_0208af04();
    func_0208ade0(1);
    func_0208aec0(temp_r4);
}

/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02088b1c();                            /* extern */
s32 func_0208a024();                                /* extern */
M2C_UNK func_0208a038();                         /* extern */

void func_02088f20(void) {
    s32 temp_r4;

    temp_r4 = func_0208a024();
    func_02088b1c();
    func_0208a038(temp_r4);
}

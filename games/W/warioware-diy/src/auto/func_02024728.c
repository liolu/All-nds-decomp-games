/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02024770();                                /* extern */
M2C_UNK func_02024800();                      /* extern */
M2C_UNK func_020248b0();                      /* extern */
M2C_UNK func_02024900();                      /* extern */

void func_02024728(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_02024770();
    if (!(temp_r0 & 1)) {
        func_02024800(arg0);
    } else if ((M2C_FIELD(arg0, u8 *, 2) != 0) || !(temp_r0 & 0x8000)) {
        func_020248b0(arg0);
    }
    func_02024900(arg0);
}

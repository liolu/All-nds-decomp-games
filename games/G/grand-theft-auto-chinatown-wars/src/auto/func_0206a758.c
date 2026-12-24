/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020538d0();                            /* extern */

void func_0206a758(void *arg0, void *arg1) {
    func_020538d0();
    if (M2C_FIELD(arg0, u8 *, 0xD4) == 0) {
        M2C_FIELD(arg0, s16 *, 0xBC) = (s16) M2C_FIELD(arg1, s16 *, 8);
        M2C_FIELD(arg0, s16 *, 0xBE) = (s16) M2C_FIELD(arg1, s16 *, 0xA);
        M2C_FIELD(arg0, s8 *, 0xD5)  = 1;
    }
}

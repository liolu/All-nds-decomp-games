/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02073e78();                      /* extern */
M2C_UNK func_0208826c();                            /* extern */

void func_02088060(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        func_0208826c();
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_02073e78(arg0);
}

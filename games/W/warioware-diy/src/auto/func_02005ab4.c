/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0209ac90();                            /* extern */
M2C_UNK func_0209b048();                     /* extern */
M2C_UNK func_0209b060();                     /* extern */

void func_02005ab4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x813) == 0) {
        return;
    }
    func_0209ac90();
    func_0209b048(4);
    func_0209b060(4);
    M2C_FIELD(arg0, u8 *, 0x813) = 0U;
}

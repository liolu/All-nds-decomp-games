/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0209ab90(); /* extern */
M2C_UNK func_0209b048();                     /* extern */
M2C_UNK func_0209b060();                     /* extern */

void func_02005a70(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x813) != 0) {
        return;
    }
    func_0209ab90(0, 4, arg0 + 8, 0x100);
    func_0209b048(2);
    func_0209b060(2);
    M2C_FIELD(arg0, u8 *, 0x813) = 1U;
}

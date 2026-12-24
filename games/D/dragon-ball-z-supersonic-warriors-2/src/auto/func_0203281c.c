/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020328a4(void *, M2C_UNK);             /* extern */

void func_0203281c(void *arg0) {
    u16 temp_r2;

    if (M2C_FIELD(arg0, u8 *, 0x261) != 1) {
        return;
    }
    temp_r2 = M2C_FIELD(arg0, u16 *, 0x278);
    if (temp_r2 != 0) {
        M2C_FIELD(arg0, u16 *, 0x278) = (u16) (temp_r2 - 1);
        return;
    }
    func_020328a4(arg0, 2);
}

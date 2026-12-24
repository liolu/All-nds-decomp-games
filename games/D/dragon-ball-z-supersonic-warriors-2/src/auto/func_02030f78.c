/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02027018(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02031090(void *, M2C_UNK);             /* extern */

void func_02030f78(void *arg0) {
    u16 temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x261) != 1) {
        return;
    }
    func_02027018(arg0, 0xF, 1);
    temp_r1 = M2C_FIELD(arg0, u16 *, 0x278);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, u16 *, 0x278) = (u16) (temp_r1 - 1);
    }
    if (M2C_FIELD(arg0, u16 *, 0x278) != 0) {
        return;
    }
    func_02031090(arg0, 2);
}

/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201c75c();                          /* extern */
M2C_UNK func_0201c788();                          /* extern */
M2C_UNK func_0203c80c();                         /* extern */
M2C_UNK func_020d02ec();                            /* extern */

void func_020d474c(void *arg0) {
    func_0201c75c((s8) M2C_FIELD(arg0, s32 *, 0x30));
    func_0201c788((s8) M2C_FIELD(arg0, s32 *, 0x34));
    func_0203c80c(M2C_FIELD(arg0, s32 *, 0x30) + 0xD);
    func_020d02ec();
}

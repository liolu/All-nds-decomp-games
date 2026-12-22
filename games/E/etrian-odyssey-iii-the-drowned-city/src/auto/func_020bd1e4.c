/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_0201c75c();                          /* extern */
M2C_UNK func_0201c788();                          /* extern */
M2C_UNK func_0203c80c();                         /* extern */
M2C_UNK func_020d02ec();                            /* extern */

void func_020bd1e4(void *arg0) {
    func_0201c75c((s8) M2C_FIELD(arg0, s32 *, 0x48));
    func_0201c788((s8) M2C_FIELD(arg0, s32 *, 0x4C));
    func_0203c80c(M2C_FIELD(arg0, s32 *, 0x48) + 0xD);
    func_020d02ec();
}

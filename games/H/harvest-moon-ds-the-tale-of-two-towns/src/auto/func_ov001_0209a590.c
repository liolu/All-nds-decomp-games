/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0209a424();            /* extern */
M2C_UNK func_ov001_0209a434();                /* extern */

void func_ov001_0209a590(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s8 *, 0x1A) > 0) {
        func_ov001_0209a424(arg0, M2C_FIELD(arg0, u8 *, 0x19));
        M2C_FIELD(arg0, s8 *, 0x1A) = (s8) (M2C_FIELD(arg0, s8 *, 0x1A) - 1);
    } else {
        func_ov001_0209a424(arg0, M2C_FIELD(arg0, u8 *, 0x18));
    }
    func_ov001_0209a434(arg0);
}

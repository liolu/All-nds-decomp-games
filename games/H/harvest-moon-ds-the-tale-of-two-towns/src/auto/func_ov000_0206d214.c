/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02087e30();        /* extern */
extern void *data_ov000_0208ebe8;
extern M2C_UNK func_ov000_0206d5ac;

void func_ov000_0206d214(void) {
    M2C_FIELD(data_ov000_0208ebe8, s8 *, 0x19) = 1;
    func_ov000_02087e30(M2C_FIELD(data_ov000_0208ebe8, s32 *, 0xC), &func_ov000_0206d5ac);
}

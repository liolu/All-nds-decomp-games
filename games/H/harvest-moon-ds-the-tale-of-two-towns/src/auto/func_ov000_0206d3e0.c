/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02087e30();    /* extern */
extern void *data_ov000_0208ebe8;
extern M2C_UNK func_ov000_0206d430;

void func_ov000_0206d3e0(M2C_UNK arg0) {
    M2C_FIELD(data_ov000_0208ebe8, s8 *, 0x16)  = -1;
    M2C_FIELD(data_ov000_0208ebe8, u16 *, 0x14) = (u16) (M2C_FIELD(data_ov000_0208ebe8, u16 *, 0x14) + 1);
    if ((u32) M2C_FIELD(data_ov000_0208ebe8, u16 *, 0x14) < 4U) {
        return;
    }
    M2C_FIELD(data_ov000_0208ebe8, u16 *, 0x14) = 0U;
    func_ov000_02087e30(arg0, &func_ov000_0206d430);
}

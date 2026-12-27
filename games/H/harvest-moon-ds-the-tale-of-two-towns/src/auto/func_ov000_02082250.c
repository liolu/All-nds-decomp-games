/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02087e30();    /* extern */
extern void *data_ov000_0208ed38;
extern M2C_UNK func_ov000_0208228c;

void func_ov000_02082250(M2C_UNK arg0) {
    M2C_FIELD(data_ov000_0208ed38, u8 *, 0x1D) = (u8) (M2C_FIELD(data_ov000_0208ed38, u8 *, 0x1D) + 1);
    if ((u32) M2C_FIELD(data_ov000_0208ed38, u8 *, 0x1D) < 8U) {
        return;
    }
    func_ov000_02087e30(arg0, &func_ov000_0208228c);
}

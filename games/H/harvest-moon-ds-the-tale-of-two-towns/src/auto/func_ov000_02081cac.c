/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0201d170();                     /* extern */
M2C_UNK func_ov000_02087e30();    /* extern */
extern void *data_ov000_0208ed38;
extern M2C_UNK func_ov000_02081d04;

void func_ov000_02081cac(M2C_UNK arg0) {
    M2C_FIELD(data_ov000_0208ed38, s8 *, 0x1A) = (s8) (M2C_FIELD(data_ov000_0208ed38, s8 *, 0x1A) - 1);
    func_0201d170(0x04000050, M2C_FIELD(data_ov000_0208ed38, s8 *, 0x1A));
    if ((s32) M2C_FIELD(data_ov000_0208ed38, s8 *, 0x1A) > -0xC) {
        return;
    }
    func_ov000_02087e30(arg0, &func_ov000_02081d04);
}

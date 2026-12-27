/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02087d94(); /* extern */
extern M2C_UNK data_ov000_0208ed10;
extern M2C_UNK func_ov000_0207ef58;

void func_ov000_0207ef2c(s32 arg0) {
    M2C_FIELD(&data_ov000_0208ed10, s32 *, 4) = arg0;
    func_ov000_02087d94(1, &func_ov000_0207ef58, 0, 0x78);
}

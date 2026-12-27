/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02101860();               /* extern */
M2C_UNK func_ov001_021178a8();                      /* extern */
M2C_UNK func_ov001_0211cb8c();                      /* extern */
extern M2C_UNK data_0205a698;

void func_ov001_020c11e8(void) {
    M2C_FIELD(&data_0205a698, s32 *, 4) = 9;
    func_ov001_02101860(0x3B);
    func_ov001_021178a8();
    func_ov001_0211cb8c();
}

/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02101860();               /* extern */
M2C_UNK func_ov001_02117864();                      /* extern */
M2C_UNK func_ov001_02155958();               /* extern */
extern M2C_UNK data_0205a698;

void func_ov001_020f82f8(M2C_UNK arg0) {
    M2C_FIELD(&data_0205a698, s32 *, 4) = 8;
    func_ov001_02101860(0x3B);
    func_ov001_02155958(arg0);
    func_ov001_02117864();
}

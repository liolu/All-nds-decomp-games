/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b91c();                                /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_02101860();               /* extern */
extern M2C_UNK data_0205a698;

void func_ov001_020a82b0(void) {
    if (func_0200b91c() == 0) {
        return;
    }
    func_ov001_02101860(0xF);
    func_ov001_02099840(3);
    M2C_FIELD(&data_0205a698, s32 *, 4) = 0x14;
}

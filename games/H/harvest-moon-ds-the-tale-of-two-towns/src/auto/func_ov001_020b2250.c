/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b91c();                                /* extern */
M2C_UNK func_0200e2f8();                            /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_02101860();               /* extern */
extern M2C_UNK data_0205a698;

void func_ov001_020b2250(void) {
    if (func_0200b91c() == 0) {
        return;
    }
    func_0200e2f8();
    func_ov001_02099840(0x16);
    M2C_FIELD(&data_0205a698, s32 *, 4) = 0xE;
    func_ov001_02101860(0xB);
}

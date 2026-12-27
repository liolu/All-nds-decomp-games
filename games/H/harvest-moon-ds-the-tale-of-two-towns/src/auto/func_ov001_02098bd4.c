/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b8f8();                                /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
extern M2C_UNK data_0205a698;

void func_ov001_02098bd4(void) {
    if (func_0200b8f8() == 0) {
        return;
    }
    *(s32 *) 0x04001000 &= ~0xE000;
    func_ov001_02099840(9);
    M2C_FIELD(&data_0205a698, s32 *, 4) = 5;
}

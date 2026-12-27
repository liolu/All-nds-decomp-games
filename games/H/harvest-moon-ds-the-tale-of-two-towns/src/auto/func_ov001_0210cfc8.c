/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_01ff9818();                                /* extern */
M2C_UNK func_01ffc35c(); /* extern */
extern s32 data_0205a7b0;
extern s32 data_ov001_02165d84;
extern M2C_UNK data_ov001_02189900;
extern M2C_UNK data_ov001_02189b00;

void func_ov001_0210cfc8(void) {
    s32 temp_r0;

    if (!(data_0205a7b0 & 1)) {
        return;
    }
    temp_r0 = func_01ff9818();
    if (data_ov001_02165d84 == temp_r0) {
        return;
    }
    data_ov001_02165d84 = temp_r0;
    func_01ffc35c(&data_ov001_02189900, &data_ov001_02189b00, 0x100, 0);
}

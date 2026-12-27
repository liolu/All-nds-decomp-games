/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                            /* extern */
extern s32 data_ov001_02186164;

void func_ov001_02105e60(void) {
    if (data_ov001_02186164 == 0) {
        return;
    }
    func_0200a438();
    data_ov001_02186164 = 0;
}

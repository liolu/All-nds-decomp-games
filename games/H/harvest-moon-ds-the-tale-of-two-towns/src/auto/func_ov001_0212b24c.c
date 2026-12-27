/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                            /* extern */
extern s32 data_ov001_0219df58;

void func_ov001_0212b24c(void) {
    if (data_ov001_0219df58 == 0) {
        return;
    }
    func_0200a438();
    data_ov001_0219df58 = 0;
}

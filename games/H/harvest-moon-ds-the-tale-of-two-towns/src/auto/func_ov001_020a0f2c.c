/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                            /* extern */
extern s32 data_ov001_0217161c;

void func_ov001_020a0f2c(void) {
    if (data_ov001_0217161c == 0) {
        return;
    }
    func_0200a438();
    data_ov001_0217161c = 0;
}

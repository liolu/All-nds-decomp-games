/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_ov003_0228c56c();                      /* extern */
s32 func_ov003_0228c6ac();                          /* extern */
extern M2C_UNK data_0205ca90;

void func_0200e54c(void) {
    func_ov003_0228c56c();
    if (func_ov003_0228c6ac() == 4) {
        M2C_FIELD(&data_0205ca90, s32 *, 0x264) = 3;
    }
}

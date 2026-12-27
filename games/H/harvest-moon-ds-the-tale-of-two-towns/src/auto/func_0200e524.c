/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_ov003_0228c408();             /* extern */
M2C_UNK func_ov003_0228c438();                      /* extern */
extern M2C_UNK data_0205ca90;
extern M2C_UNK data_0205ceb4;

void func_0200e524(void) {
    func_ov003_0228c408(&data_0205ceb4);
    func_ov003_0228c438();
    M2C_FIELD(&data_0205ca90, s32 *, 0x264) = 2;
}

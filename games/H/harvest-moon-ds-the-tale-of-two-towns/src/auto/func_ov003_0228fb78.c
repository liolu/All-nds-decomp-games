/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_020276a0();                      /* extern */
s32 func_020276dc();                          /* extern */
extern M2C_UNK data_ov003_022af56c;

void func_ov003_0228fb78(void) {
    if (M2C_FIELD(M2C_FIELD(&data_ov003_022af56c, void **, 4), s32 *, 0x1384) == 0) {
        return;
    }
    if (func_020276dc(M2C_FIELD(&data_ov003_022af56c, void **, 4) + 0x1318) != 0) {
        return;
    }
    func_020276a0(M2C_FIELD(&data_ov003_022af56c, void **, 4) + 0x1318);
}

/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_022636e4();                          /* extern */
M2C_UNK func_ov003_022773e4();                      /* extern */
M2C_UNK func_ov003_02294bdc();          /* extern */
extern M2C_UNK data_ov003_022b1368;

void func_ov003_02299218(void) {
    func_ov003_022773e4();
    M2C_FIELD(&data_ov003_022b1368, s32 *, 0) = func_ov003_022636e4();
    func_ov003_02294bdc(9, 0xFFFE8515);
    *M2C_FIELD(&data_ov003_022b1368, s32 **, 4) = 0;
}

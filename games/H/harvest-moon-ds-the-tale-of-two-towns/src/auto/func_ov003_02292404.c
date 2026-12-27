/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_020276a0();                      /* extern */
s32 func_020276dc();                          /* extern */
M2C_UNK func_ov003_0228fa8c();                      /* extern */
M2C_UNK func_ov003_022911b8();                      /* extern */
extern M2C_UNK data_ov003_022b1244;

void func_ov003_02292404(void) {
    if (M2C_FIELD(&data_ov003_022b1244, void **, 4) == NULL) {
        return;
    }
    if (M2C_FIELD(&data_ov003_022b1244, s32 *, 0) != 0) {
        func_ov003_022911b8();
    }
    func_ov003_0228fa8c();
    if ((M2C_FIELD(M2C_FIELD(&data_ov003_022b1244, void **, 4), s32 *, 0x1188) != 0) &&
        (func_020276dc(M2C_FIELD(&data_ov003_022b1244, void **, 4) + 0x111C) == 0)) {
        func_020276a0(M2C_FIELD(&data_ov003_022b1244, void **, 4) + 0x111C);
    }
    M2C_FIELD(M2C_FIELD(&data_ov003_022b1244, void **, 4), s32 *, 0x1004) = -7;
}

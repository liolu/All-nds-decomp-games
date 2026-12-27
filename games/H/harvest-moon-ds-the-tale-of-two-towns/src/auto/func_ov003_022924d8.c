/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02027410(); /* extern */
s32 func_020276dc();                          /* extern */
M2C_UNK func_020277a8();                      /* extern */
extern M2C_UNK data_ov003_022b1244;
extern M2C_UNK func_ov003_0229255c;

void func_ov003_022924d8(void) {
    if ((M2C_FIELD(M2C_FIELD(&data_ov003_022b1244, void **, 4), s32 *, 0x1188) != 0) &&
        (func_020276dc(M2C_FIELD(&data_ov003_022b1244, void **, 4) + 0x111C) == 0)) {
        return;
    }
    func_02027410(M2C_FIELD(&data_ov003_022b1244, void **, 4) + 0x111C, &func_ov003_0229255c,
                  M2C_FIELD(&data_ov003_022b1244, void **, 4), M2C_FIELD(&data_ov003_022b1244, void **, 4) + 0x1000, 0x1000,
                  0x10);
    func_020277a8(M2C_FIELD(&data_ov003_022b1244, void **, 4) + 0x111C);
}

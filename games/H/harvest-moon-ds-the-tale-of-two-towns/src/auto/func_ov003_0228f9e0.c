/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02027410(); /* extern */
s32 func_020276dc();                          /* extern */
M2C_UNK func_020277a8();                      /* extern */
M2C_UNK func_02027ec8();                         /* extern */
extern M2C_UNK data_ov003_022af56c;
extern M2C_UNK data_ov003_022af570;
extern M2C_UNK func_ov003_0228fda0;

void func_ov003_0228f9e0(void) {
    func_02027ec8(M2C_FIELD(&data_ov003_022af56c, void **, 4) + 0x13D8);
    M2C_FIELD(M2C_FIELD(&data_ov003_022af56c, void **, 4), s32 *, 0x13F0) = 0;
    if ((M2C_FIELD(M2C_FIELD(&data_ov003_022af56c, void **, 4), s32 *, 0x1384) != 0) &&
        (func_020276dc(M2C_FIELD(&data_ov003_022af56c, void **, 4) + 0x1318) == 0)) {
        return;
    }
    func_02027410(M2C_FIELD(&data_ov003_022af56c, void **, 4) + 0x1318, &func_ov003_0228fda0, &data_ov003_022af570,
                  M2C_FIELD(&data_ov003_022af56c, void **, 4) + 0x1000, 0x1000, 0x10);
    func_020277a8(M2C_FIELD(&data_ov003_022af56c, void **, 4) + 0x1318);
}

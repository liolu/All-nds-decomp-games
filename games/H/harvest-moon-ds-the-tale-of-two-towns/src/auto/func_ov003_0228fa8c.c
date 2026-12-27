/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_020276a0();                      /* extern */
s32 func_020276dc();                          /* extern */
M2C_UNK func_02027eec();                         /* extern */
M2C_UNK func_02027f3c();                      /* extern */
M2C_UNK func_ov003_022911b8();                      /* extern */
extern M2C_UNK data_ov003_022af56c;

void func_ov003_0228fa8c(void) {
    if (M2C_FIELD(&data_ov003_022af56c, void **, 4) == NULL) {
        return;
    }
    func_02027eec(M2C_FIELD(&data_ov003_022af56c, void **, 4) + 0x13D8);
    M2C_FIELD(M2C_FIELD(&data_ov003_022af56c, void **, 4), s32 *, 0x13F0) = 1;
    func_02027f3c(M2C_FIELD(&data_ov003_022af56c, void **, 4) + 0x13D8);
    if (M2C_FIELD(M2C_FIELD(&data_ov003_022af56c, void **, 4), s32 *, 0x1314) != 0) {
        func_ov003_022911b8();
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov003_022af56c, void **, 4), s32 *, 0x1384) == 0) {
        return;
    }
    if (func_020276dc(M2C_FIELD(&data_ov003_022af56c, void **, 4) + 0x1318) != 0) {
        return;
    }
    func_020276a0(M2C_FIELD(&data_ov003_022af56c, void **, 4) + 0x1318);
}

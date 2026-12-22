#include "m2c.h"

M2C_UNK func_0207c344(); /* extern */
M2C_UNK func_ov000_021e5e74();                      /* extern */
extern M2C_UNK data_02110114;
extern M2C_UNK data_021672ac;

void func_020dda00(void) {
    if (M2C_FIELD(&data_021672ac, s32 *, 4) != 0) {
        func_ov000_021e5e74();
    }
    if (M2C_FIELD(&data_021672ac, u8 *, 0) == 0) {
        return;
    }
    func_0207c344(&data_02110114, 6, 0);
}

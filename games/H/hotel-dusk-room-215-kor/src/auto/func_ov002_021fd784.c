#include "m2c.h"

M2C_UNK func_0208f618(); /* extern */
extern M2C_UNK data_02107bac;
extern M2C_UNK data_ov002_02202860;

void func_ov002_021fd784(void) {
    if (M2C_FIELD(&data_ov002_02202860, u8 *, 1) != 1) {
        return;
    }
    func_0208f618(&data_02107bac, 0x17, 0);
    M2C_FIELD(&data_ov002_02202860, u8 *, 1) = 0U;
}

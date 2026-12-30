#include "m2c.h"

M2C_UNK func_0208f618(); /* extern */
extern M2C_UNK data_02107bac;
extern u8 data_ov002_02202860;

void func_ov002_021fd6c4(void) {
    if (data_ov002_02202860 != 1) {
        return;
    }
    func_0208f618(&data_02107bac, 0x16, 0);
    data_ov002_02202860 = 0;
}

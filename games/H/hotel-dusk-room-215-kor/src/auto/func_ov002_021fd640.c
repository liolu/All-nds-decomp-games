#include "m2c.h"

M2C_UNK func_0208f510(); /* extern */
M2C_UNK func_0208f618(); /* extern */
extern M2C_UNK data_02107bac;
extern M2C_UNK data_ov002_02202860;

void func_ov002_021fd640(void) {
    if (M2C_FIELD(&data_ov002_02202860, u8 *, 0) != 0) {
        return;
    }
    func_0208f618(&data_02107bac, 0x16, 0);
    func_0208f510(&data_02107bac, 0x16, 0, (s16) M2C_FIELD(&data_ov002_02202860, s32 *, 0x3C),
                  (s32) (s16) M2C_FIELD(&data_ov002_02202860, s32 *, 0x38), 0x80000000, -1);
    M2C_FIELD(&data_ov002_02202860, u8 *, 0) = 1U;
}

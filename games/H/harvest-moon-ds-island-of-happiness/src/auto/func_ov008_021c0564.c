#include "m2c.h"

M2C_UNK func_ov008_021be07c();          /* extern */
s32 func_ov008_021cec08();                          /* extern */
M2C_UNK func_ov008_021e99c4();                      /* extern */
extern M2C_UNK data_ov008_021fd3a4;

void func_ov008_021c0564(void) {
    func_ov008_021e99c4();
    M2C_FIELD(&data_ov008_021fd3a4, s32 *, 4) = func_ov008_021cec08();
    func_ov008_021be07c(9, 0xFFFE8515);
    *M2C_FIELD(&data_ov008_021fd3a4, s32 **, 0) = 0;
}

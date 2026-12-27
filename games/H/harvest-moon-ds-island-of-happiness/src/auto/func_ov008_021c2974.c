#include "m2c.h"

M2C_UNK func_ov008_021ecbd0();                      /* extern */
extern M2C_UNK data_ov008_021fd54c;

void func_ov008_021c2974(void) {
    if (M2C_FIELD(&data_ov008_021fd54c, s32 *, 0x10) != 0) {
        M2C_FIELD(&data_ov008_021fd54c, s32 *, 0xC) = 1;
        return;
    }
    func_ov008_021ecbd0();
}

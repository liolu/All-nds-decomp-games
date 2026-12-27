#include "m2c.h"

M2C_UNK func_ov008_021c0aa4();    /* extern */
extern M2C_UNK data_ov008_021fd52c;
extern M2C_UNK func_ov008_021c09f0;

void func_ov008_021c0624(void) {
    func_ov008_021c0aa4(&func_ov008_021c09f0, 0);
    M2C_FIELD(M2C_FIELD(&data_ov008_021fd52c, void **, 4), s32 *, 4)    = 1;
    M2C_FIELD(M2C_FIELD(&data_ov008_021fd52c, void **, 4), s32 *, 0x30) = 0;
}

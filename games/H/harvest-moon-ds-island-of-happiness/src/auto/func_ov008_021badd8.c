#include "m2c.h"

M2C_UNK func_0201b120();                         /* extern */
M2C_UNK func_0201b1a4();                      /* extern */
extern M2C_UNK data_ov008_021fd2c4;

void func_ov008_021badd8(s32 arg0) {
    func_0201b120(M2C_FIELD(&data_ov008_021fd2c4, void **, 8) + 0x13D8);
    M2C_FIELD(M2C_FIELD(&data_ov008_021fd2c4, void **, 8), s32 *, 0x1004) = arg0;
    func_0201b1a4(M2C_FIELD(&data_ov008_021fd2c4, void **, 8) + 0x13D8);
}

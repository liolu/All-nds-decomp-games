#include "m2c.h"

M2C_UNK func_0201b108();                   /* extern */
extern M2C_UNK data_ov008_021fd270;
extern M2C_UNK data_ov008_021fd27c;

void func_ov008_021b60b8(void) {
    if (M2C_FIELD(&data_ov008_021fd270, u8 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_ov008_021fd270, u8 *, 0)     = 1U;
    M2C_FIELD(&data_ov008_021fd270, s32 *, 0x24) = 0;
    M2C_FIELD(&data_ov008_021fd270, s32 *, 8)    = 0;
    M2C_FIELD(&data_ov008_021fd270, s32 *, 4)    = 0;
    func_0201b108(&data_ov008_021fd27c);
}

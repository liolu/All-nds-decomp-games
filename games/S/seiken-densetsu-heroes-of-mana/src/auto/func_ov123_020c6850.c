/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020c72c0(M2C_UNK);               /* extern */
extern M2C_UNK data_027e0000;

void func_ov123_020c6850(void) {
    func_ov123_020c72c0(1);
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
}

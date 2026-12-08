/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov023_021594d4();                            /* extern */
extern M2C_UNK data_ov023_0215c6e0;

void func_ov023_02159538(s32 arg0) {
    if (M2C_FIELD(&data_ov023_0215c6e0, s32 *, 0x1C) != 0) {
        return;
    }
    M2C_FIELD(&data_ov023_0215c6e0, s32 *, 0x1C) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov023_021594d4();
}

#include "m2c.h"

M2C_UNK func_0208db78(); /* extern */
M2C_UNK func_0208dc80(); /* extern */
extern M2C_UNK data_02107740;
extern M2C_UNK data_ov002_02201d60;

void func_ov002_021fcc00(void) {
    if (M2C_FIELD(&data_ov002_02201d60, u8 *, 1) != 0) {
        return;
    }
    func_0208dc80(&data_02107740, 0x17, 0);
    func_0208db78(&data_02107740, 0x17, 0, (s16) M2C_FIELD(&data_ov002_02201d60, s32 *, 0x4C),
                  (s32) (s16) M2C_FIELD(&data_ov002_02201d60, s32 *, 0x48), 0x80000000, -1);
    M2C_FIELD(&data_ov002_02201d60, u8 *, 1) = 1U;
}

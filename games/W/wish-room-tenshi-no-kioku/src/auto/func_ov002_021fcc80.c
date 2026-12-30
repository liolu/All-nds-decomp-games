#include "m2c.h"

M2C_UNK func_0208dc44(); /* extern */
M2C_UNK func_0208dd4c(); /* extern */
extern M2C_UNK data_021077c0;
extern M2C_UNK data_ov002_02201de0;

void func_ov002_021fcc80(void) {
    if (M2C_FIELD(&data_ov002_02201de0, u8 *, 1) != 0) {
        return;
    }
    func_0208dd4c(&data_021077c0, 0x17, 0);
    func_0208dc44(&data_021077c0, 0x17, 0, (s16) M2C_FIELD(&data_ov002_02201de0, s32 *, 0x4C),
                  (s32) (s16) M2C_FIELD(&data_ov002_02201de0, s32 *, 0x48), 0x80000000, -1);
    M2C_FIELD(&data_ov002_02201de0, u8 *, 1) = 1U;
}

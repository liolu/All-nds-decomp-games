#include "m2c.h"

M2C_UNK func_0202c658();                         /* extern */
extern M2C_UNK data_02157830;

void func_020903b0(void) {
    if (M2C_FIELD(&data_02157830, u8 *, 0) == 0) {
        return;
    }
    func_0202c658(M2C_FIELD(&data_02157830, s32 *, 0x10));
}

#include "m2c.h"

M2C_UNK func_ov006_0218dad0();               /* extern */
extern M2C_UNK data_027e0000;

void func_ov006_0218d180(void) {
    func_ov006_0218dad0(1);
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
}

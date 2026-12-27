#include "m2c.h"

M2C_UNK func_02028070();           /* extern */
extern M2C_UNK data_ov006_02195060;

void func_ov006_02189bd8(M2C_UNK arg0) {
    func_02028070(M2C_FIELD(&data_ov006_02195060, s32 *, 4) + 0x13E0, M2C_FIELD(&data_ov006_02195060, s32 *, 4) + 0x1C00,
                  arg0);
}

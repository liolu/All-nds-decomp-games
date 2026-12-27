#include "m2c.h"

M2C_UNK func_ov006_02189918();                      /* extern */
M2C_UNK func_ov006_02189fe8();                      /* extern */
extern void *data_ov006_02195068;

s32 func_ov006_0218a068(void) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(data_ov006_02195068, u8 *, 0xA90);
    if ((temp_r0 != 1) && (temp_r0 != 0x1A) && (temp_r0 != 0x1D)) {
        return 0;
    }
    func_ov006_02189fe8();
    func_ov006_02189918();
    M2C_FIELD(data_ov006_02195068, u8 *, 0xA90) = 2U;
    return 1;
}

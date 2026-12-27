#include "m2c.h"

M2C_UNK func_ov006_021884b0();                      /* extern */
extern void *data_ov006_02195068;

s32 func_ov006_0218a0b0(void) {
    if (M2C_FIELD(data_ov006_02195068, u8 *, 0xA90) != 5) {
        return 0;
    }
    M2C_FIELD(data_ov006_02195068, u8 *, 0xA90) = 6U;
    func_ov006_021884b0();
    return 1;
}

#include "m2c.h"

s32 func_ov006_02189538();                          /* extern */
M2C_UNK func_ov006_02189dcc();                      /* extern */
extern void *data_ov006_02195068;

s32 func_ov006_0218a960(void) {
    if (func_ov006_02189538() != 1) {
        return 0;
    }
    func_ov006_02189dcc();
    M2C_FIELD(data_ov006_02195068, s8 *, 0xA90) = 1;
    return 1;
}

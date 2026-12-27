#include "m2c.h"

M2C_UNK func_ov006_0218c114();               /* extern */
extern u8 data_ov006_02194f0c;

s32 func_ov006_02172e4c(void) {
    if (data_ov006_02194f0c == 0) {
        return 0;
    }
    func_ov006_0218c114(1);
    data_ov006_02194f0c = 0;
    return 1;
}

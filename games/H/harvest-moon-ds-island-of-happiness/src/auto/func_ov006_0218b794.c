#include "m2c.h"

M2C_UNK func_ov006_0218b700(); /* extern */
s32 func_ov006_0218d388();                          /* extern */

s32 func_ov006_0218b794(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_ov006_0218d388();
    func_ov006_0218b700(arg0, arg1, temp_r0);
    return temp_r0;
}

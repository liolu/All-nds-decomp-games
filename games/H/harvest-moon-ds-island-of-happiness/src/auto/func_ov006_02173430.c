#include "m2c.h"

M2C_UNK func_02018c60();       /* extern */
M2C_UNK func_0201b39c();                /* extern */
M2C_UNK func_ov006_0218dc28();      /* extern */
extern s32 data_ov006_02194f54;

void func_ov006_02173430(M2C_UNK arg0) {
    func_0201b39c(data_ov006_02194f54, 0xC0);
    func_02018c60(data_ov006_02194f54, 0, 0xC0);
    func_ov006_0218dc28(1, arg0);
}

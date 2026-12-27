#include "m2c.h"

M2C_UNK func_ov006_0218b370();                   /* extern */
M2C_UNK func_ov006_0218dc20();        /* extern */
extern void *data_ov006_02194f60;
extern M2C_UNK func_ov006_0217651c;

void func_ov006_021755fc(void) {
    func_ov006_0218b370(M2C_FIELD(data_ov006_02194f60, s32 *, 0x58));
    func_ov006_0218dc20(M2C_FIELD(data_ov006_02194f60, s32 *, 0x5C), &func_ov006_0217651c);
}

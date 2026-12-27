#include "m2c.h"

M2C_UNK func_ov006_0218b370();                   /* extern */
M2C_UNK func_ov006_0218dc20();        /* extern */
extern void *data_ov006_02194f5c;
extern M2C_UNK func_ov006_02174f8c;

void func_ov006_02173978(void) {
    func_ov006_0218b370(M2C_FIELD(data_ov006_02194f5c, s32 *, 0x114));
    func_ov006_0218dc20(M2C_FIELD(data_ov006_02194f5c, s32 *, 0x118), &func_ov006_02174f8c);
}

#include "m2c.h"

M2C_UNK func_ov006_0218dc20();        /* extern */
extern void *data_ov006_02194f08;
extern M2C_UNK func_ov006_02172b98;

void func_ov006_021727e8(void) {
    M2C_FIELD(data_ov006_02194f08, s8 *, 0x19) = 1;
    func_ov006_0218dc20(M2C_FIELD(data_ov006_02194f08, s32 *, 0xC), &func_ov006_02172b98);
}

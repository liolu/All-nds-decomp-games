#include "m2c.h"

M2C_UNK func_ov006_0218b528(); /* extern */
extern void *data_ov006_0219503c;

void func_ov006_021850d4(s8 arg0) {
    func_ov006_0218b528(M2C_FIELD(data_ov006_0219503c, s32 *, 0), -1, M2C_FIELD(data_ov006_0219503c, u16 *, 0x10),
                        arg0 + M2C_FIELD(data_ov006_0219503c, u16 *, 0x12));
    M2C_FIELD(data_ov006_0219503c, s8 *, 0x1A) = arg0;
}

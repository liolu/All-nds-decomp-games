#include "m2c.h"

M2C_UNK func_ov006_0218dc20();    /* extern */
extern void *data_ov006_02194f08;
extern M2C_UNK func_ov006_02172a0c;

void func_ov006_021729bc(M2C_UNK arg0) {
    M2C_FIELD(data_ov006_02194f08, s8 *, 0x16)  = -1;
    M2C_FIELD(data_ov006_02194f08, u16 *, 0x14) = (u16) (M2C_FIELD(data_ov006_02194f08, u16 *, 0x14) + 1);
    if ((u32) M2C_FIELD(data_ov006_02194f08, u16 *, 0x14) < 4U) {
        return;
    }
    M2C_FIELD(data_ov006_02194f08, u16 *, 0x14) = 0U;
    func_ov006_0218dc20(arg0, &func_ov006_02172a0c);
}

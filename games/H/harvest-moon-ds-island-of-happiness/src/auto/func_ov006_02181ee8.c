#include "m2c.h"

M2C_UNK func_ov006_02172d78(); /* extern */
M2C_UNK func_ov006_02172f24();               /* extern */
M2C_UNK func_ov006_021733a4();               /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02181f48();                      /* extern */
M2C_UNK func_ov006_02182058();                      /* extern */
M2C_UNK func_ov006_021826c8();                      /* extern */
void *func_ov006_0218c89c();        /* extern */
extern M2C_UNK data_ov006_0219500c;
extern M2C_UNK func_ov006_02182160;

void func_ov006_02181ee8(void) {
    void *temp_r0;

    temp_r0                                     = func_ov006_0218c89c(0x20, 4);
    M2C_FIELD(&data_ov006_0219500c, void **, 4) = temp_r0;
    M2C_FIELD(temp_r0, s8 *, 0x1D)              = 0;
    func_ov006_02181f48();
    func_ov006_021733a4(1);
    func_ov006_02172d78(0x2F, -1, 0);
    func_ov006_02172f24(0);
    func_ov006_02182058();
    func_ov006_021826c8();
    func_ov006_02176ea8(&func_ov006_02182160);
}

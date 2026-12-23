#include "m2c.h"

void *func_0204e330();                       /* extern */
M2C_UNK func_0207d714();              /* extern */
M2C_UNK func_0207ec9c();                            /* extern */
M2C_UNK func_0207ecc8();             /* extern */
extern M2C_UNK data_ov006_020ee680;

void func_ov006_020d4f98(void *arg0) {
    void *temp_r0;

    temp_r0 = func_0204e330(0x8C);
    if (temp_r0 != NULL) {
        func_0207ec9c();
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_ov006_020ee680;
        M2C_FIELD(temp_r0, s8 *, 0x88)    = 0;
        M2C_FIELD(temp_r0, s8 *, 0x89)    = 0;
    }
    M2C_FIELD(arg0, void **, 0x3C) = temp_r0;
    func_0207d714(arg0, temp_r0);
    func_0207ecc8(temp_r0, 1);
    M2C_FIELD(temp_r0, s8 *, 0x7D)  = 1;
    M2C_FIELD(temp_r0, s32 *, 0x30) = 0xC0000;
    M2C_FIELD(temp_r0, s32 *, 0x2C) = 0xE0000;
}

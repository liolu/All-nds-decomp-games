#include "m2c.h"

M2C_UNK func_0207d9ac(); /* extern */
extern M2C_UNK data_020bcc00;

void func_ov006_020da9dc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x100) + 0x30);
    func_0207d9ac(arg0, 5, 0x1B, 0x10, 2, 0xE0, 0xC);
    M2C_FIELD(arg0, s8 *, 0x2A)  = 2;
    M2C_FIELD(arg0, s8 *, 0x2B)  = 3;
    M2C_FIELD(arg0, s16 *, 0x26) = 0xF4;
    M2C_FIELD(arg0, s8 *, 0x19)  = 1;
    M2C_FIELD(arg0, s8 *, 0x1A)  = 1;
}

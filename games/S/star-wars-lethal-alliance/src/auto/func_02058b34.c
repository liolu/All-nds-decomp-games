#include "m2c.h"

M2C_UNK func_02067d48();     /* extern */

void *func_02058b34(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x34) = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 0x35) = (u8) M2C_FIELD(arg0, u8 *, 1);
    M2C_FIELD(arg0, u8 *, 0x36) = (u8) M2C_FIELD(arg0, u8 *, 2);
    M2C_FIELD(arg0, u8 *, 0x37) = (u8) M2C_FIELD(arg0, u8 *, 3);
    M2C_FIELD(arg0, u8 *, 0x38) = (u8) M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(arg0, u8 *, 0x47) = (u8) M2C_FIELD(arg0, u8 *, 0x15);
    func_02067d48(arg0 + 6, arg0 + 0x39, 2);
    func_02067d48(arg0 + 8, arg0 + 0x3B, 0xC);
    func_02067d48(arg0 + 0x16, arg0 + 0x48, 0x18);
    return arg0 + 0x34;
}

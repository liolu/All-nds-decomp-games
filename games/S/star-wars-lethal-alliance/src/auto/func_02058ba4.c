#include "m2c.h"

M2C_UNK func_02067d48();     /* extern */
M2C_UNK func_0207ab28();                            /* extern */

void func_02058ba4(void *arg0, void *arg1) {
    if (arg1 == NULL) {
        func_0207ab28();
    }
    func_02067d48(arg1, arg0 + 0x34, 0x2C);
    M2C_FIELD(arg0, u8 *, 0)    = (u8) M2C_FIELD(arg0, u8 *, 0x34);
    M2C_FIELD(arg0, u8 *, 1)    = (u8) M2C_FIELD(arg0, u8 *, 0x35);
    M2C_FIELD(arg0, u8 *, 2)    = (u8) M2C_FIELD(arg0, u8 *, 0x36);
    M2C_FIELD(arg0, u8 *, 3)    = (u8) M2C_FIELD(arg0, u8 *, 0x37);
    M2C_FIELD(arg0, u8 *, 4)    = (u8) M2C_FIELD(arg0, u8 *, 0x38);
    M2C_FIELD(arg0, u8 *, 0x15) = (u8) M2C_FIELD(arg0, u8 *, 0x47);
    func_02067d48(arg0 + 0x39, arg0 + 6, 2);
    func_02067d48(arg0 + 0x3B, arg0 + 8, 0xC);
    func_02067d48(arg0 + 0x48, arg0 + 0x16, 0x18);
}

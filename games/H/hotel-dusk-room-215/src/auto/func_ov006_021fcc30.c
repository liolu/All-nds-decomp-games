#include "m2c.h"

M2C_UNK func_01ff987c();                      /* extern */
M2C_UNK func_02004f30();                      /* extern */
M2C_UNK func_020253d0();                      /* extern */
M2C_UNK func_020649c4();                      /* extern */
M2C_UNK func_02088ef4();                      /* extern */
M2C_UNK func_0208b0f0();                      /* extern */
M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK func_ov006_021fcbac;

void *func_ov006_021fcc30(void *arg0) {
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x7B4), 0x10, 8, &func_ov006_021fcbac);
    M2C_FIELD(arg0, s32 *, 0x7B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x7B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7BC) = 0;
    func_01ff987c(arg0 + 0x6A4);
    func_02088ef4(arg0 + 0x53C);
    func_0208b0f0(arg0 + 0x510);
    func_0208b0f0(arg0 + 0x4F0);
    func_020253d0(arg0 + 0xC);
    func_020649c4(arg0);
    func_02004f30(arg0);
    return arg0;
}

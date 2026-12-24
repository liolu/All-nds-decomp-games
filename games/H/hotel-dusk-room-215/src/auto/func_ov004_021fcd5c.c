#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f30();                      /* extern */
M2C_UNK func_020253d0();                      /* extern */
M2C_UNK func_020649c4();                      /* extern */
M2C_UNK func_02088ef4();                      /* extern */
M2C_UNK func_0208b0f0();                      /* extern */
M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK func_ov004_021fccc8;

void *func_ov004_021fcd5c(void *arg0) {
    func_01ff987c(arg0 + 0xAD8);
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0xAC8), 0x10, 8, &func_ov004_021fccc8);
    M2C_FIELD(arg0, s32 *, 0xAC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xACC) = 0;
    M2C_FIELD(arg0, s32 *, 0xAD0) = 0;
    func_02088ef4(arg0 + 0x960);
    func_0208b0f0(arg0 + 0x7B8);
    func_0208b0f0(arg0 + 0x798);
    func_0208b0f0(arg0 + 0x778);
    func_020253d0(arg0 + 0xC);
    func_020649c4(arg0);
    func_02004f30(arg0);
    return arg0;
}

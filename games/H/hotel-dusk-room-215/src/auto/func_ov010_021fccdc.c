#include "m2c.h"

M2C_UNK func_02004f30();                      /* extern */
M2C_UNK func_020253d0();                      /* extern */
M2C_UNK func_020649c4();                      /* extern */
M2C_UNK func_02088ef4();                      /* extern */
M2C_UNK func_0208b0f0();                      /* extern */
M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK func_ov010_021fcbb8;

void *func_ov010_021fccdc(void *arg0) {
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x804), 0x10, 8, &func_ov010_021fcbb8);
    M2C_FIELD(arg0, s32 *, 0x804) = 0;
    M2C_FIELD(arg0, s32 *, 0x808) = 0;
    M2C_FIELD(arg0, s32 *, 0x80C) = 0;
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x7F8), 0x10, 8, &func_ov010_021fcbb8);
    M2C_FIELD(arg0, s32 *, 0x7F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x800) = 0;
    func_02088ef4(arg0 + 0x690);
    func_0208b0f0(arg0 + 0x664);
    func_0208b0f0(arg0 + 0x644);
    func_020253d0(arg0 + 0xC);
    func_020649c4(arg0);
    func_02004f30(arg0);
    return arg0;
}

#include "m2c.h"

M2C_UNK func_02004f30();                      /* extern */
M2C_UNK func_020253d0();                      /* extern */
M2C_UNK func_020649c4();                      /* extern */
M2C_UNK func_02088ef4();                      /* extern */
M2C_UNK func_0208b0f0();                      /* extern */
M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK func_ov030_021fcba4;

void *func_ov030_021fcc38(void *arg0) {
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x7A4), 0x10, 8, &func_ov030_021fcba4);
    M2C_FIELD(arg0, s32 *, 0x7A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x7A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7AC) = 0;
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x798), 0x10, 8, &func_ov030_021fcba4);
    M2C_FIELD(arg0, s32 *, 0x798) = 0;
    M2C_FIELD(arg0, s32 *, 0x79C) = 0;
    M2C_FIELD(arg0, s32 *, 0x7A0) = 0;
    func_0208b0f0(arg0 + 0x778);
    func_02088ef4(arg0 + 0x2DC);
    func_020253d0(arg0 + 0xC);
    func_020649c4(arg0);
    func_02004f30(arg0);
    return arg0;
}

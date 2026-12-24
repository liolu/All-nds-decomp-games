#include "m2c.h"

M2C_UNK func_02004f30();                      /* extern */
M2C_UNK func_020253d0();                      /* extern */
M2C_UNK func_020649c4();                      /* extern */
M2C_UNK func_02088ef4();                      /* extern */
M2C_UNK func_0208b0f0();                      /* extern */
M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK func_ov040_021fcbc8;

void *func_ov040_021fccfc(void *arg0) {
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x1848), 0x10, 8, &func_ov040_021fcbc8);
    M2C_FIELD(arg0, s32 *, 0x1848) = 0;
    M2C_FIELD(arg0, s32 *, 0x184C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1850) = 0;
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x183C), 0x10, 8, &func_ov040_021fcbc8);
    M2C_FIELD(arg0, s32 *, 0x183C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1840) = 0;
    M2C_FIELD(arg0, s32 *, 0x1844) = 0;
    func_0208b0f0(arg0 + 0x181C);
    func_02088ef4(arg0 + 0x2E0);
    func_020253d0(arg0 + 0xC);
    func_020649c4(arg0);
    func_02004f30(arg0);
    return arg0;
}

#include "m2c.h"

M2C_UNK func_02004f30();                      /* extern */
M2C_UNK func_020253d0();                      /* extern */
M2C_UNK func_02088ef4();                      /* extern */
M2C_UNK func_020dbb00(); /* extern */
M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK func_0208b0f0;
extern M2C_UNK func_ov007_021fcbcc;

void *func_ov007_021fcc64(void *arg0) {
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0xBD4), 0x10, 8, &func_ov007_021fcbcc);
    M2C_FIELD(arg0, s32 *, 0xBD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBDC) = 0;
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0xBC8), 0x10, 8, &func_ov007_021fcbcc);
    M2C_FIELD(arg0, s32 *, 0xBC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xBD0) = 0;
    func_02088ef4(arg0 + 0xA60);
    func_020dbb00(arg0 + 0x9E0, 4, 0x20, &func_0208b0f0);
    func_020253d0(arg0 + 4);
    func_02004f30(arg0);
    return arg0;
}

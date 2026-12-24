#include "m2c.h"

M2C_UNK func_02004f30();                      /* extern */
M2C_UNK func_020253d0();                      /* extern */
M2C_UNK func_020649c4();                      /* extern */
M2C_UNK func_02088ef4();                         /* extern */
M2C_UNK func_0208b0f0();                      /* extern */
M2C_UNK func_0209b230();                         /* extern */
M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK func_ov034_021fcbb4;

void *func_ov034_021fcc58(void *arg0) {
    func_02088ef4(arg0 + 0xEE8);
    func_0209b230(arg0 + 0xC0C);
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0xBFC), 0x10, 8, &func_ov034_021fcbb4);
    M2C_FIELD(arg0, s32 *, 0xBFC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC00) = 0;
    M2C_FIELD(arg0, s32 *, 0xC04) = 0;
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0xBF0), 0x10, 8, &func_ov034_021fcbb4);
    M2C_FIELD(arg0, s32 *, 0xBF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xBF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBF8) = 0;
    func_0208b0f0(arg0 + 0xBC4);
    func_020253d0(arg0 + 0xC);
    func_020649c4(arg0);
    func_02004f30(arg0);
    return arg0;
}

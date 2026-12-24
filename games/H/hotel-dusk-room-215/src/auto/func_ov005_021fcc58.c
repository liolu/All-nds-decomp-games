#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f30();                      /* extern */
M2C_UNK func_020253d0();                      /* extern */
M2C_UNK func_020649c4();                      /* extern */
M2C_UNK func_02088ef4();                      /* extern */
M2C_UNK func_0208b0f0();                      /* extern */
M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK func_ov005_021fcbc0;

void *func_ov005_021fcc58(void *arg0) {
    func_01ff987c(arg0 + 0x734);
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x71C), 0x10, 8, &func_ov005_021fcbc0);
    M2C_FIELD(arg0, s32 *, 0x71C) = 0;
    M2C_FIELD(arg0, s32 *, 0x720) = 0;
    M2C_FIELD(arg0, s32 *, 0x724) = 0;
    func_02088ef4(arg0 + 0x5B4);
    func_0208b0f0(arg0 + 0x594);
    func_0208b0f0(arg0 + 0x574);
    func_0208b0f0(arg0 + 0x554);
    func_020253d0(arg0 + 0xC);
    func_020649c4(arg0);
    func_02004f30(arg0);
    return arg0;
}

#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f30();                      /* extern */
M2C_UNK func_020253d0();                      /* extern */
M2C_UNK func_020649c4();                      /* extern */
M2C_UNK func_02088ef4();                      /* extern */
M2C_UNK func_0208b0f0();                      /* extern */
M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK func_ov011_021fcbcc;

void *func_ov011_021fcc58(void *arg0) {
    func_01ff987c(arg0 + 0xB34);
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0xB20), 0x10, 8, &func_ov011_021fcbcc);
    M2C_FIELD(arg0, s32 *, 0xB20) = 0;
    M2C_FIELD(arg0, s32 *, 0xB24) = 0;
    M2C_FIELD(arg0, s32 *, 0xB28) = 0;
    func_02088ef4(arg0 + 0x9B8);
    func_0208b0f0(arg0 + 0x970);
    func_0208b0f0(arg0 + 0x950);
    func_0208b0f0(arg0 + 0x930);
    func_020253d0(arg0 + 0xC);
    func_020649c4(arg0);
    func_02004f30(arg0);
    return arg0;
}

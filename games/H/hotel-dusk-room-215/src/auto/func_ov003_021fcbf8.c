#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_020253d0();                         /* extern */
M2C_UNK func_02088ef4();                         /* extern */
M2C_UNK func_020dbb00(); /* extern */
extern M2C_UNK func_0208b0f0;

s32 func_ov003_021fcbf8(s32 arg0) {
    func_02088ef4(arg0 + 0x97C);
    func_020dbb00(arg0 + 0x8FC, 4, 0x20, &func_0208b0f0);
    func_020253d0(arg0 + 4);
    func_02004f30(arg0);
    return arg0;
}

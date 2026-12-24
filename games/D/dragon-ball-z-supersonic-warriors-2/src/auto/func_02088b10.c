/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02088a24();                            /* extern */
M2C_UNK func_020a6554(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a6578(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */

void func_02088b10(void) {
    func_020a6578(0x04000050, 0, 0, 0, 0);
    func_020a6578(0x04001050, 0, 0, 0, 0);
    func_020a6554(0x04000050, 1, 0);
    func_020a6554(0x04001050, 1, 0);
    func_02088a24();
}

#include "m2c.h"

M2C_UNK func_02088044();                         /* extern */
M2C_UNK func_020b316c();                            /* extern */
M2C_UNK func_020b35d4();                         /* extern */
M2C_UNK func_020b38d0();                         /* extern */

void func_020b3a58(s32 arg0) {
    func_020b316c();
    func_02088044(arg0 + 0x18);
    func_020b35d4(arg0);
    func_020b38d0(arg0);
}

/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_020253d0();                         /* extern */
M2C_UNK func_0202fc5c();                         /* extern */
M2C_UNK func_02088ef4();                         /* extern */

s32 func_020b5da4(s32 arg0) {
    func_02088ef4(arg0 + 0x620);
    func_0202fc5c(arg0 + 0x2A0);
    func_020253d0(arg0 + 4);
    func_02004f30(arg0);
    return arg0;
}

/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_020263d4();                         /* extern */
M2C_UNK func_020307a0();                         /* extern */
M2C_UNK func_0208a708();                         /* extern */

s32 func_020b7ecc(s32 arg0) {
    func_0208a708(arg0 + 0x620);
    func_020307a0(arg0 + 0x2A0);
    func_020263d4(arg0 + 4);
    func_02004fc4(arg0);
    return arg0;
}

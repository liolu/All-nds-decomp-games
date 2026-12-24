/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02070570(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0208fcf4(M2C_UNK);                     /* extern */

s32 func_02001158(void) {
    func_0208fcf4(0);
    func_0208fcf4(1);
    func_0208fcf4(2);
    func_0208fcf4(3);
    *(s16 *) 0x04000208 = 0;
    func_02070570(1, 1);
    return 1;
}

/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02020c9c();            /* extern */
s32 func_0202fb38();                             /* extern */

void func_02010184(void *arg0, M2C_UNK arg1) {
    if (func_0202fb38(M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x78)) == 0) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) | 1);
    func_02020c9c(arg1, 0);
}

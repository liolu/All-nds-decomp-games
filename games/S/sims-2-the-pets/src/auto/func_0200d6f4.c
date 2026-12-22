/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202fb38();                             /* extern */

void func_0200d6f4(void *arg0) {
    if (func_0202fb38(M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x78)) != 0) {
        M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) | 1);
    }
}

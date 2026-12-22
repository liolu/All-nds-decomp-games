/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02009570();       /* extern */

void func_020153ec(void *arg0) {
    M2C_FIELD(arg0, s16 *, 4) = 2;
    func_02009570(M2C_FIELD(arg0, s32 *, 8), 0xA, 1);
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
}

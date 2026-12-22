/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02009570();       /* extern */

void func_02014a14(void *arg0) {
    func_02009570(M2C_FIELD(arg0, s32 *, 8), 0x29, 1);
    M2C_FIELD(arg0, s16 *, 0xE)  = 1;
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
}

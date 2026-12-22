/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02009570();    /* extern */

void func_02017e78(void *arg0) {
    func_02009570(M2C_FIELD(arg0, void **, 8), 0xE, 1);
    M2C_FIELD(arg0, s16 *, 4)                            = 2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x124) = 0;
}

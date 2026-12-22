/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02009570();       /* extern */

void func_0200c780(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        func_02009570(M2C_FIELD(arg0, s32 *, 0xC), 0x3B, 0);
    } else {
        func_02009570(M2C_FIELD(arg0, s32 *, 0xC), 0x3F, 0);
    }
    M2C_FIELD(arg0, s16 *, 4) = 0;
}

/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02009570();    /* extern */

void func_0200c7d4(void *arg0) {
    func_02009570(M2C_FIELD(arg0, void **, 8), 0x3E, 0);
    M2C_FIELD(arg0, s16 *, 4)    = 2;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 2;
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x1C0), s32 *, 0x40) == 3) {
        M2C_FIELD(arg0, s32 *, 0x14) = 3;
    }
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x1C0), s32 *, 0x40) == 2) {
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = -1;
}

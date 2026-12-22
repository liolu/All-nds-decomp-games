/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02031b1c();             /* extern */
s32 func_0203d064();                /* extern */

void func_02037c24(void *arg0) {
    if (func_0203d064(arg0 + 0x24, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x44)) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) & 2) {
        func_02031b1c(arg0, 7);
        return;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 0xC) & 4) {
        func_02031b1c(arg0, 4);
        return;
    }
    func_02031b1c(arg0, 3);
}

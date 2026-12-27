#include "m2c.h"

M2C_UNK func_0202b064();                     /* extern */
M2C_UNK func_020aa948();                     /* extern */

void func_020ab0e8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) == 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x10) = 0U;
    func_0202b064(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, u8 *, 0x12));
    func_020aa948(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, u8 *, 0x11));
}

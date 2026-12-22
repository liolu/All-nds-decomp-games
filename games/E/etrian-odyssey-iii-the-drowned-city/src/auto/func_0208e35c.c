/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();           /* extern */

void func_0208e35c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0x270F;
    func_020060d8(M2C_FIELD(arg0, s32 *, 0x2C), 0, M2C_FIELD(arg0, s32 *, 8) * M2C_FIELD(arg0, s32 *, 0xC) * 0x10);
}

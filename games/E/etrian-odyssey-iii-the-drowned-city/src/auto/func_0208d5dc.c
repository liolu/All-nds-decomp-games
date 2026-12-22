/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();           /* extern */
M2C_UNK func_0209ef30();                     /* extern */

void func_0208d5dc(void *arg0) {
    func_0209ef30(1);
    M2C_FIELD(arg0, s8 *, 0x5D) = 0;
    func_020060d8(M2C_FIELD(arg0, s32 *, 0x50), 0, M2C_FIELD(arg0, s32 *, 4) * 0x3C);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
}

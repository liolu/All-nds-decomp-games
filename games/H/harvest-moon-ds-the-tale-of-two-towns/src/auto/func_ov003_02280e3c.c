/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025da8();    /* extern */

void func_ov003_02280e3c(void *arg0) {
    func_02025da8(arg0, 0, 0x5C);
    M2C_FIELD(arg0, s32 *, 0)    = 0x67452301;
    M2C_FIELD(arg0, s32 *, 4)    = 0xEFCDAB89;
    M2C_FIELD(arg0, s32 *, 8)    = 0x98BADCFE;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0x10325476;
    M2C_FIELD(arg0, s32 *, 0x10) = 0xC3D2E1F0;
}

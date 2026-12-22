/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02017100();                 /* extern */

void func_02038d58(void *arg0) {
    func_02017100(arg0 + 0x22E4, M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 0x1C));
    M2C_FIELD(arg0, s32 *, 0x2320) = 1;
}

/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

M2C_UNK func_0208a9dc();          /* extern */
M2C_UNK func_0208d51c();                      /* extern */
M2C_UNK func_0208d52c();                      /* extern */

void func_02083da8(void *arg0) {
    func_0208a9dc(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) == 0) {
        func_0208d51c(arg0 + 8);
        func_0208d52c(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) | 2);
    }
}

/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0200abec();                      /* extern */
M2C_UNK func_0200abfc();                      /* extern */
M2C_UNK func_0200b578();          /* extern */

void func_02015900(void *arg0) {
    func_0200b578(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) == 0) {
        func_0200abfc(arg0 + 8);
        func_0200abec(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) | 2);
    }
}

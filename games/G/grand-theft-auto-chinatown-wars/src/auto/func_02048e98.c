/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02048824();           /* extern */
extern M2C_UNK data_021e0ef4;

void func_02048e98(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x1C4) << 0xB) >> 0x1F) == 0) {
        func_02048824(&data_021e0ef4, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x1C4) = (s32) (0x100000 | M2C_FIELD(arg0, s32 *, 0x1C4));
}

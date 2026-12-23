/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020a5a74();           /* extern */
extern M2C_UNK data_020f21c0;

void func_020a5f0c(void **arg0) {
    func_020a5a74(arg0, 2, 1);
    M2C_FIELD(*arg0, s32 *, 0xC)       = 0;
    M2C_FIELD(*arg0, M2C_UNK **, 0x10) = &data_020f21c0;
    M2C_FIELD(*arg0, s32 *, 0x14)      = 1;
    func_020a5a74(arg0, 6, 1);
}

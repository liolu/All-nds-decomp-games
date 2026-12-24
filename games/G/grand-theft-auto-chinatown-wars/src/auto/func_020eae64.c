/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02039a60();               /* extern */
extern M2C_UNK data_021e0d2c;

void func_020eae64(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x3D0) =
        (s32) (((u32) (func_02039a60(&data_021e0d2c, arg0) << 0x1B) >> 0x17) | (0xFFFFFE0F & M2C_FIELD(arg0, s32 *, 0x3D0)));
}

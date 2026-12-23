/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02030f8c(); /* extern */

void func_02045cf4(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, M2C_UNK arg4) {
    func_02030f8c(M2C_FIELD(arg0, s32 *, 0xC), arg1, arg2, (s16) (M2C_FIELD(arg0, s16 *, 0x18) * 8),
                  (s32) (s16) (M2C_FIELD(arg0, s16 *, 0x1A) * 8), arg3, (s32) M2C_FIELD(&arg4, s16 *, 0),
                  (s32) M2C_FIELD(&arg4, s16 *, 4), (s32) M2C_FIELD(&arg4, s16 *, 8));
}

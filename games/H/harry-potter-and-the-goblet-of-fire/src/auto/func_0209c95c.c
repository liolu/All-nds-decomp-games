/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0209b288();                      /* extern */
M2C_UNK func_0209b3e8();                            /* extern */

void func_0209c95c(void *arg0) {
    func_0209b3e8();
    if (M2C_FIELD(arg0, u8 *, 0x230) == 1) {
        M2C_FIELD(arg0, s32 *, 0x240) = (s32) (M2C_FIELD(arg0, s32 *, 0x240) + 1);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x240) >= (s32) M2C_FIELD(arg0, s32 *, 0x23C)) {
            M2C_FIELD(arg0, u8 *, 0x230) = 0U;
            M2C_FIELD(arg0, s8 *, 0x234) = 1;
            func_0209b288(arg0);
        }
    }
}

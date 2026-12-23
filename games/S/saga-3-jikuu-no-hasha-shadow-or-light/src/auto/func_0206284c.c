/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_020953a0();                /* extern */
extern M2C_UNK data_0214e4ec;

s32 func_0206284c(void *arg0, void **arg1) {
    void *temp_r0;

    temp_r0                      = func_020953a0(&data_0214e4ec, *M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0));
    M2C_FIELD(arg0, s32 *, 0x40) = -1;
    if (temp_r0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) ((s32) (M2C_FIELD(temp_r0, s32 *, 0xC) << 9) >> 0x17);
        return 1;
    }
    return 0;
}

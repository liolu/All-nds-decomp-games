#include "m2c.h"

M2C_UNK func_020a2b84();                         /* extern */
M2C_UNK func_ov000_0216a86c();                      /* extern */
extern void **data_027e0058;

void func_020d4430(void) {
    void *temp_r0;

    temp_r0 = *data_027e0058;
    if ((s32) M2C_FIELD(temp_r0, u16 *, 0x52A2) > 1) {
        func_020a2b84(M2C_FIELD(temp_r0, u16 *, 0x52A4));
    }
    func_ov000_0216a86c();
    M2C_FIELD(*data_027e0058, s16 *, 0x52B0) = 6;
}

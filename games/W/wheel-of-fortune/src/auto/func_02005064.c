/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02007e44();       /* extern */
void *func_02007fc0();                      /* extern */
extern M2C_UNK data_020d9c7c;

void func_02005064(void **arg0) {
    void *temp_r0;

    temp_r0 = func_02007fc0(0x10, 0);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020d9c7c;
        M2C_FIELD(temp_r0, s16 *, 8)      = 0;
        M2C_FIELD(temp_r0, s16 *, 0xA)    = 0;
    }
    *arg0                        = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 4) = -1;
    func_02007e44(*arg0 + 8, 0, 8, 8);
}

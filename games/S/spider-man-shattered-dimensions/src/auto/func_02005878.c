/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009354();       /* extern */
void *func_02009500();                      /* extern */
extern M2C_UNK data_02126a40;

void func_02005878(void **arg0) {
    void *temp_r0;

    temp_r0 = func_02009500(0x10, 0);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_02126a40;
        M2C_FIELD(temp_r0, s16 *, 8)      = 0;
        M2C_FIELD(temp_r0, s16 *, 0xA)    = 0;
    }
    *arg0                        = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 4) = -1;
    func_02009354(*arg0 + 8, 0, 8, 8);
}

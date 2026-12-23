/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204dc1c();                            /* extern */
void *func_0204e2c4();                           /* extern */
extern M2C_UNK data_0210ef88;

void *func_02029e48(void *arg0) {
    void *temp_r0;

    temp_r0 = func_0204e2c4(0x2C);
    if (temp_r0 != NULL) {
        func_0204dc1c();
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0210ef88;
        M2C_FIELD(temp_r0, s32 *, 0x20)   = -1;
        M2C_FIELD(temp_r0, s32 *, 0x24)   = -1;
        M2C_FIELD(temp_r0, s32 *, 0x28)   = -1;
    }
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, void **, 0x1C) = (void *) M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(arg0, void **, 0x20)    = temp_r0;
        return temp_r0;
    }
    return NULL;
}

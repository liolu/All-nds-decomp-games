#include "m2c.h"

M2C_UNK func_02007688(void *, M2C_UNK, s32);        /* extern */
void *func_0201dbc4(s32);                           /* extern */
M2C_UNK func_02061054(void *, s8);                  /* extern */
extern void *data_020f0f08;

void *func_0205cb3c(s8 arg0) {
    void *temp_r0;

    temp_r0       = func_0201dbc4(0x62E0);
    data_020f0f08 = temp_r0;
    if (temp_r0 == NULL) {
        return NULL;
    }
    func_02007688(temp_r0, 0, 0x62E0);
    M2C_FIELD(temp_r0, s8 *, 0x62DC)  = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x62D4) = 1;
    func_02061054(data_020f0f08, arg0);
    M2C_FIELD(data_020f0f08, void **, 0x5ED0) = func_0201dbc4(M2C_FIELD(data_020f0f08, s32 *, 0x5ECC) * 4);
    func_02007688(M2C_FIELD(data_020f0f08, void **, 0x5ED0), 0, M2C_FIELD(data_020f0f08, s32 *, 0x5ECC) * 4);
    return data_020f0f08;
}

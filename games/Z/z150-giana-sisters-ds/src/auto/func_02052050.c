/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_020396c4();                           /* extern */
M2C_UNK func_02050e90();                 /* extern */
M2C_UNK func_02052004();                 /* extern */
extern M2C_UNK data_02060ea0;
extern M2C_UNK data_0206d12c;

void *func_02052050(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_020396c4(0x38);
    if (temp_r0 != NULL) {
        func_02050e90(temp_r0, 5);
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_02060ea0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x2C) = &data_0206d12c;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x30) = &data_0206d12c;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x34) = &data_0206d12c;
    }
    if (temp_r0 == NULL) {
        return NULL;
    }
    func_02052004(arg0, temp_r0);
    return temp_r0;
}

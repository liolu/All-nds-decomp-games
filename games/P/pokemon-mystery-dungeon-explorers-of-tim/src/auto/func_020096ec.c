#include "m2c.h"

M2C_UNK func_02001150();                         /* extern */

void func_020096ec(void *arg0) {
    void *temp_r1;
    void *temp_r2;

    temp_r1                        = M2C_FIELD(arg0, void **, 0x20);
    temp_r2                        = M2C_FIELD(arg0, void **, 0x24);
    M2C_FIELD(arg0, void **, 0x20) = NULL;
    M2C_FIELD(arg0, void **, 0x24) = NULL;
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void **, 0x24) = temp_r2;
    }
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, void **, 0x20) = temp_r1;
    }
    func_02001150(M2C_FIELD(arg0, s32 *, 0x18));
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}

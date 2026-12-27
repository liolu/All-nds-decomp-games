#include "m2c.h"

M2C_UNK func_0200cb4c();        /* extern */
void *func_02010d28();                       /* extern */
extern s32 data_020e2a9c;
extern M2C_UNK data_020eb8dc;
extern M2C_UNK data_020f1508;

void func_020c3184(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, void **, 0x10) != NULL) {
        return;
    }
    func_0200cb4c(&data_020f1508, &data_020eb8dc);
    data_020e2a9c = 0x0500002B;
    temp_r0       = func_02010d28(0xC);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 4)   = 0;
        M2C_FIELD(temp_r0, s8 *, 8)    = 0;
        M2C_FIELD(temp_r0, void **, 0) = arg0;
    }
    M2C_FIELD(arg0, void **, 0x10) = temp_r0;
}

#include "m2c.h"

M2C_UNK func_02029d7c();                 /* extern */
M2C_UNK func_0202c51c();                            /* extern */
extern M2C_UNK data_0213b704;

void func_0202b3bc(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_0202c51c();
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        return;
    }
    func_02029d7c((M2C_FIELD(arg0, s32 *, 0x10) * 0x24) + (s32) &data_0213b704 + 0xC, arg0);
}

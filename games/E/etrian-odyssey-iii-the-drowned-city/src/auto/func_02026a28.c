/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202751c();                            /* extern */
M2C_UNK func_02028a6c();                 /* extern */
extern M2C_UNK data_020fca78;

void func_02026a28(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_0202751c();
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        return;
    }
    func_02028a6c((M2C_FIELD(arg0, s32 *, 0x10) * 0x24) + (s32) &data_020fca78 + 0xC, arg0);
}

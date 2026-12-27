/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213cb70();                 /* extern */
M2C_UNK func_0213f030();                            /* extern */
extern M2C_UNK data_022c08fc;

void func_0213d4a0(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_0213f030();
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        return;
    }
    func_0213cb70((M2C_FIELD(arg0, s32 *, 0x10) * 0x1C) + (s32) &data_022c08fc + 0xC, arg0);
}

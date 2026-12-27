/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02144794();                 /* extern */
M2C_UNK func_02146c64();                            /* extern */
extern M2C_UNK data_022ebb10;

void func_021450c4(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_02146c64();
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        return;
    }
    func_02144794((M2C_FIELD(arg0, s32 *, 0x10) * 0x1C) + (s32) &data_022ebb10 + 0xC, arg0);
}

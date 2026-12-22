#include "m2c.h"

M2C_UNK func_020877dc();                 /* extern */
M2C_UNK func_0208dba4();                            /* extern */
extern M2C_UNK data_021d2da4;

void func_0208ca44(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_0208dba4();
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        return;
    }
    func_020877dc((M2C_FIELD(arg0, s32 *, 0x10) * 0x24) + (s32) &data_021d2da4 + 0xC, arg0);
}

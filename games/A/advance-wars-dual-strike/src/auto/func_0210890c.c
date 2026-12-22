/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_021079c0();                 /* extern */
M2C_UNK func_0210a534();                            /* extern */
extern M2C_UNK data_022d6ad4;

void func_0210890c(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_0210a534();
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        return;
    }
    func_021079c0((M2C_FIELD(arg0, s32 *, 0x10) * 0x24) + (s32) &data_022d6ad4 + 0xC, arg0);
}

/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02070900();                 /* extern */
M2C_UNK func_02072da0();                            /* extern */
extern M2C_UNK data_021341f8;

void func_0207119c(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_02072da0();
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        return;
    }
    func_02070900((M2C_FIELD(arg0, s32 *, 0x10) * 0x24) + (s32) &data_021341f8 + 0xC, arg0);
}

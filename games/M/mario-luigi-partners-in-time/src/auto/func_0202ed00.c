/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202e3b0();                 /* extern */
M2C_UNK func_0203129c();                            /* extern */
extern M2C_UNK data_02061320;

void func_0202ed00(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_0203129c();
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        return;
    }
    func_0202e3b0((M2C_FIELD(arg0, s32 *, 0x10) * 0x24) + (s32) &data_02061320 + 0xC, arg0);
}

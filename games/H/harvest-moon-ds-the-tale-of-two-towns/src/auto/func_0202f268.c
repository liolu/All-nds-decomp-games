/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020303e0();                            /* extern */
M2C_UNK func_02032e40();                 /* extern */
extern M2C_UNK data_020647e4;

void func_0202f268(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_020303e0();
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        return;
    }
    func_02032e40((M2C_FIELD(arg0, s32 *, 0x10) * 0x24) + (s32) &data_020647e4 + 0xC, arg0);
}

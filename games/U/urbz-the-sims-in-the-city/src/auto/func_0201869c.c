/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();        /* extern */
extern M2C_UNK data_02141120;
extern M2C_UNK data_02141d70;

void func_0201869c(void *arg0, void *arg1) {
    s32 temp_r2;

    if (M2C_FIELD(arg0, u8 *, 0x104) != 0) {
        return;
    }
    if (M2C_FIELD(arg1, u16 *, 8) != 0) {
        return;
    }
    if (M2C_FIELD(&data_02141120, u8 *, 0xB05) != 1) {
        return;
    }
    temp_r2 = M2C_FIELD(&data_02141d70, u16 *, 0xA) & 2;
    if (temp_r2 == 0) {
        return;
    }
    M2C_FIELD(arg0, void **, 0x11C) = arg1;
    func_02000e20(arg0, 4, temp_r2);
}

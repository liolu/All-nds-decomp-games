#include "m2c.h"

M2C_UNK func_01ffcf1c(); /* extern */
extern s32 data_02271ffc;
extern s32 data_02272000;

void func_0208d6c8(void) {
    if (((s32) data_02272000 >= 0xA) && ((s32) data_02272000 < 0xF)) {
        data_02272000 += 1;
        return;
    }
    if (data_02272000 != 0xF) {
        return;
    }
    func_01ffcf1c(1, 0, 0x18, (u16) data_02271ffc);
    data_02272000 = 0;
    data_02271ffc = 0;
}

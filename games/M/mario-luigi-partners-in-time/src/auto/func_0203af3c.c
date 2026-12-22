/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0203ae78();                            /* extern */
extern s16 data_02063024;

void func_0203af3c(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_02063024 = 1;
        return;
    }
    func_0203ae78();
}

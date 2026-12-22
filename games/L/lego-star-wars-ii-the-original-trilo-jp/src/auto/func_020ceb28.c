/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cecb4();                            /* extern */
extern s16 data_02115ccc;

void func_020ceb28(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_02115ccc = 1;
        return;
    }
    func_020cecb4();
}

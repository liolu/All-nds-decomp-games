/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02145544();                            /* extern */
extern s16 data_022c237c;

void func_02145558(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_022c237c = 1;
        return;
    }
    func_02145544();
}

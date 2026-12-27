/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02145544();                            /* extern */
extern s16 data_022c4a68;

void func_0214c930(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_022c4a68 = 1;
        return;
    }
    func_02145544();
}

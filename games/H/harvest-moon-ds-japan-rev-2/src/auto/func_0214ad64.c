/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02143660();                            /* extern */
extern s16 data_022c2f48;

void func_0214ad64(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_022c2f48 = 1;
        return;
    }
    func_02143660();
}

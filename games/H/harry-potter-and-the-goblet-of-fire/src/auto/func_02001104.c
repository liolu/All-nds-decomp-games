/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02002c68();                            /* extern */
extern s16 data_020e8bc0;

void func_02001104(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_020e8bc0 = 1;
        return;
    }
    func_02002c68();
}

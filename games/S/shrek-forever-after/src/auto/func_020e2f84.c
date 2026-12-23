/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020ecfa8();                            /* extern */
extern s16 data_0214bed0;

void func_020e2f84(s32 arg0, s32 arg1) {
    if ((0x3F & arg1) == 1) {
        data_0214bed0 = 1;
        return;
    }
    func_020ecfa8();
}

/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208a1b4();                            /* extern */
extern s16 data_020daedc;

void func_0209321c(s32 arg0, s32 arg1) {
    if ((0x3F & arg1) == 1) {
        data_020daedc = 1;
        return;
    }
    func_0208a1b4();
}

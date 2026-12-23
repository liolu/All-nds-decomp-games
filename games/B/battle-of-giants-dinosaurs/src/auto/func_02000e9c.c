/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02054550();               /* extern */
M2C_UNK func_02059adc();                            /* extern */
extern s32 data_020b4448;
extern s32 data_020d0b88;

void func_02000e9c(void) {
    if (data_020b4448 != -1) {
        func_02054550(data_020d0b88, 0x1E4893C6, 0);
    }
    func_02059adc();
}

/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020862b4();                      /* extern */
s32 func_02086538();                             /* extern */
M2C_UNK func_02086a64();                      /* extern */
extern s32 data_020d3484;

void func_02086a38(void *arg0) {
    if (func_02086538(data_020d3484) != 0) {
        func_020862b4(arg0);
        if (M2C_FIELD(arg0, u8 *, 0x78) != 0) {
            func_02086a64(arg0);
        }
    }
}

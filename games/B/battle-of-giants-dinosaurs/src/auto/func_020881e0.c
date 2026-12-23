/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020863e0();                         /* extern */
M2C_UNK func_020887bc();                            /* extern */
M2C_UNK func_020897cc();                            /* extern */
extern s32 data_020d3480;

void func_020881e0(s32 *arg0) {
    if (*arg0 != 0) {
        func_020863e0(data_020d3480);
        func_020887bc();
        func_020897cc();
    }
}

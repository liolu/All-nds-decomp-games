/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02019414();                      /* extern */
M2C_UNK func_020194f0();                      /* extern */
M2C_UNK func_02019504();                      /* extern */
M2C_UNK func_0203b91c(); /* extern */
extern M2C_UNK func_020197c4;
extern M2C_UNK func_020280a0;

void *func_0202805c(void *arg0) {
    func_0203b91c(arg0, 1, 0x18, &func_020280a0, &func_020197c4);
    func_02019414(arg0);
    M2C_FIELD(arg0, void **, 0x14) = arg0;
    M2C_FIELD(arg0, u8 *, 8)       = 0U;
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        func_020194f0(arg0);
    } else {
        func_02019504(arg0);
    }
    return arg0;
}

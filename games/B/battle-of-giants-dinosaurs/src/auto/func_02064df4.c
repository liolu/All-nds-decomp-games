/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203b91c(); /* extern */
M2C_UNK func_02064148();                      /* extern */
M2C_UNK func_02064168();                      /* extern */
M2C_UNK func_0206417c();                      /* extern */
extern M2C_UNK func_02064680;
extern M2C_UNK func_02064e38;

void *func_02064df4(void *arg0) {
    func_0203b91c(arg0, 1, 0x18, &func_02064e38, &func_02064680);
    func_02064148(arg0);
    M2C_FIELD(arg0, void **, 0x14) = arg0;
    M2C_FIELD(arg0, u8 *, 8)       = 0U;
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        func_02064168(arg0);
    } else {
        func_0206417c(arg0);
    }
    return arg0;
}

/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02029edc();                      /* extern */
M2C_UNK func_02029f20();                      /* extern */
M2C_UNK func_02029f34();                      /* extern */
M2C_UNK func_0203b91c(); /* extern */
extern M2C_UNK func_02029f48;
extern M2C_UNK func_02029f78;

void *func_02029e98(void *arg0) {
    func_0203b91c(arg0, 1, 0x18, &func_02029f48, &func_02029f78);
    func_02029edc(arg0);
    M2C_FIELD(arg0, void **, 0x14) = arg0;
    M2C_FIELD(arg0, u8 *, 8)       = 0U;
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        func_02029f20(arg0);
    } else {
        func_02029f34(arg0);
    }
    return arg0;
}

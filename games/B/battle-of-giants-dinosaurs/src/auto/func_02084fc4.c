/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203b91c(); /* extern */
M2C_UNK func_0207e1b0();                      /* extern */
M2C_UNK func_02085038();                      /* extern */
M2C_UNK func_0208504c();                      /* extern */
extern M2C_UNK func_0207e1f4;
extern M2C_UNK func_02085008;

void *func_02084fc4(void *arg0) {
    func_0203b91c(arg0, 1, 0x18, &func_02085008, &func_0207e1f4);
    func_0207e1b0(arg0);
    M2C_FIELD(arg0, void **, 0x14) = arg0;
    M2C_FIELD(arg0, u8 *, 8)       = 0U;
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        func_02085038(arg0);
    } else {
        func_0208504c(arg0);
    }
    return arg0;
}

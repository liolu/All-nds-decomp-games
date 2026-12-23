/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02008160();                      /* extern */
M2C_UNK func_0203b81c();                      /* extern */
M2C_UNK func_0207a568();                      /* extern */
M2C_UNK func_0207a690();               /* extern */
M2C_UNK func_0207a6c0();               /* extern */
extern M2C_UNK data_020b87d0;

void *func_0207a620(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b87d0;
    func_0207a6c0(M2C_FIELD(arg0, s32 *, 0x14), 0, 0);
    func_0207a690(M2C_FIELD(arg0, s32 *, 0x18), 0, 0);
    func_02008160(arg0 + 0x40);
    func_0207a568(arg0 + 0x2C);
    func_0203b81c(arg0);
    return arg0;
}

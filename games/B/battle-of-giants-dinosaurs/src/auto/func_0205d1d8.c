/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020146d0();                      /* extern */
M2C_UNK func_0203b91c(); /* extern */
M2C_UNK func_0205d5e4();                      /* extern */
M2C_UNK func_0205d5f8();                      /* extern */
extern M2C_UNK func_020146b4;
extern M2C_UNK func_0205da0c;

void *func_0205d1d8(void *arg0) {
    func_0203b91c(arg0, 1, 0x18, &func_0205da0c, &func_020146b4);
    func_020146d0(arg0);
    M2C_FIELD(arg0, void **, 0x14) = arg0;
    M2C_FIELD(arg0, u8 *, 8)       = 0U;
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        func_0205d5e4(arg0);
    } else {
        func_0205d5f8(arg0);
    }
    return arg0;
}

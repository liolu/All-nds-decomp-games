/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02007e44();                      /* extern */
M2C_UNK func_02007e88();                      /* extern */
M2C_UNK func_02007e9c();                      /* extern */
M2C_UNK func_0203b91c(); /* extern */
extern M2C_UNK func_020081e4;
extern M2C_UNK func_0202ab08;

void *func_0202aac4(void *arg0) {
    func_0203b91c(arg0, 1, 0x18, &func_0202ab08, &func_020081e4);
    func_02007e44(arg0);
    M2C_FIELD(arg0, void **, 0x14) = arg0;
    M2C_FIELD(arg0, u8 *, 8)       = 0U;
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        func_02007e88(arg0);
    } else {
        func_02007e9c(arg0);
    }
    return arg0;
}

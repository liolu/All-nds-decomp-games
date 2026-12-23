/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020887a4();                                /* extern */
M2C_UNK func_020889b0();                   /* extern */
extern M2C_UNK data_020c5f20;

void func_02087e64(void *arg0) {
    func_020889b0(&data_020c5f20);
    M2C_FIELD(arg0, s32 *, 0xA84) = 2;
    if (func_020887a4() == 1) {
        M2C_FIELD(arg0, s32 *, 0xA84) = 0xA;
    }
}

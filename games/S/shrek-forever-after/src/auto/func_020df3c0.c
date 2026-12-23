/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020ecfa8();                            /* extern */
extern M2C_UNK data_02149f84;

void func_020df3c0(s32 arg0) {
    if (arg0 == 3) {
        func_020ecfa8();
    }
    if (arg0 != 0) {
        func_020ecfa8();
    }
    M2C_FIELD(&data_02149f84, s32 *, 0x14) = 0;
}

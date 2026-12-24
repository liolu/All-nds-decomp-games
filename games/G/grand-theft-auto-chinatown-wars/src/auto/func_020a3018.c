/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec7a8;

void func_020a3018(void *arg0) {
    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x61) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x60) != 0) {
        func_020a841c(&data_021ec7a8);
    }
    M2C_FIELD(arg0, u8 *, 0x60) = 0U;
}

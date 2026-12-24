/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_ov046_02222b0c();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov046_02223dc4(void *arg0) {
    func_020a8454(&data_021ec7a8);
    func_ov046_02222b0c(arg0 + 0x274);
    M2C_FIELD(arg0, s8 *, 0x2D4) = 1;
}

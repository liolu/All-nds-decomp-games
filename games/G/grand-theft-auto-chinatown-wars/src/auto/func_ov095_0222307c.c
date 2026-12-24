/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020a8534();           /* extern */
M2C_UNK func_ov095_02222fe8();                /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov095_0222307c(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1D) = 0;
    func_020a8454(&data_021ec7a8);
    func_020a8534(&data_021ec7a8, arg0 + 0x1D8);
    func_ov095_02222fe8(arg0);
}

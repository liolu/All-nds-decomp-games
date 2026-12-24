/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004d18();                            /* extern */
M2C_UNK func_020a86d0();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov050_0222519c(void *arg0) {
    func_020af454();
    func_020a86d0(&data_021ec7a8);
    M2C_FIELD(arg0, s8 *, 0x1F) = 1;
    func_02004d18();
}

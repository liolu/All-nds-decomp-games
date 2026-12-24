/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov069_02222500();                /* extern */
M2C_UNK func_ov069_02222590();                /* extern */
M2C_UNK func_ov069_022225c0();                /* extern */

void func_ov069_02222290(void *arg0) {
    func_020af454();
    func_ov069_022225c0(arg0);
    func_ov069_02222590(arg0);
    func_ov069_02222500(arg0);
    M2C_FIELD(arg0, s8 *, 0x1D) = 1;
}

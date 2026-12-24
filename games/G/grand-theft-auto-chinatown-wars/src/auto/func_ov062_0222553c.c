/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov062_02222b54();                /* extern */
M2C_UNK func_ov062_022231d4();                /* extern */
M2C_UNK func_ov062_022234c4();                /* extern */
M2C_UNK func_ov062_02223698();                /* extern */

void func_ov062_0222553c(void *arg0) {
    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    func_ov062_02223698(arg0);
    func_ov062_022234c4(arg0);
    func_ov062_022231d4(arg0);
    func_ov062_02222b54(arg0);
}

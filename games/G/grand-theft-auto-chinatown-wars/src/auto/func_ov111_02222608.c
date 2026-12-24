/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov111_022224cc();                /* extern */

void func_ov111_02222608(void *arg0) {
    func_020af454();
    M2C_FIELD(arg0, s8 *, 0xBA) = 1;
    func_ov111_022224cc(arg0);
}

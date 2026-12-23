/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020668e0();                      /* extern */
M2C_UNK func_0206ab7c();                         /* extern */
M2C_UNK func_02081d64();                      /* extern */
M2C_UNK func_02081da0();                            /* extern */
M2C_UNK func_02081e2c();                      /* extern */

void *func_02081b00(void *arg0) {
    func_02081da0();
    func_02081d64(arg0);
    func_02081e2c(arg0);
    func_0206ab7c(M2C_FIELD(arg0, s32 *, 0x19C));
    func_020668e0(arg0);
    return arg0;
}

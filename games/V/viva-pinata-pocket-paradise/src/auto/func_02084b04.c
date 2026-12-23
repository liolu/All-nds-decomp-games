/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020774b8();                            /* extern */
M2C_UNK func_0208498c();              /* extern */
extern M2C_UNK data_020b7d60;

s32 func_02084b04(void) {
    func_020774b8();
    func_0208498c(&data_020b7d60, 4);
    return 1;
}

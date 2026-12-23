/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02082b50();                   /* extern */
M2C_UNK func_02082e88();                            /* extern */
M2C_UNK func_0208c088();               /* extern */

s32 *func_0207520c(s32 *arg0) {
    *arg0 = func_02082b50(0x1A0, 0x20, 0x27);
    func_02082e88();
    func_0208c088(*arg0, 0, 0x1A0);
    return arg0;
}

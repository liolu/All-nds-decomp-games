/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02063694();                            /* extern */
M2C_UNK func_020760a4();                     /* extern */
M2C_UNK func_0207610c();                            /* extern */
M2C_UNK func_020773e4();                            /* extern */
extern u8 data_020b5b80;

s32 func_0206364c(void) {
    func_02063694();
    func_020773e4();
    func_020773e4();
    if (data_020b5b80 != 0) {
        func_020760a4(0);
    } else {
        func_0207610c();
    }
    return 1;
}

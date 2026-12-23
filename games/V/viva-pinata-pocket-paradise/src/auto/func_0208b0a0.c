/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208abbc();                                /* extern */
s32 func_0208b104();                             /* extern */
s32 func_0208b1a0();                             /* extern */
M2C_UNK func_0208b210();                    /* extern */
M2C_UNK func_0208b21c();                    /* extern */
M2C_UNK func_0208b4b4();                         /* extern */
M2C_UNK func_0208b4bc();                         /* extern */
extern M2C_UNK data_020d3e5c;

void func_0208b0a0(void) {
    func_0208b210(2, func_0208b104(2));
    func_0208b21c(2, func_0208b1a0(2));
    if ((M2C_FIELD(&data_020d3e5c, s32 *, 4) == 0) || ((func_0208abbc() & 3) == 1)) {
        func_0208b4b4(0x0200002B);
        func_0208b4bc(0x023E0021);
    }
}

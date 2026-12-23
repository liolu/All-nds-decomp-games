/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020193a4();                         /* extern */
s32 func_020199a0();                                /* extern */
M2C_UNK func_02019fb4();                   /* extern */
extern M2C_UNK data_0213ad8c;

s32 func_0201a6e4(void) {
    func_02019fb4(&data_0213ad8c);
    func_020193a4(3);
    if (func_020199a0() != 0) {
        func_020193a4(0);
        return 1;
    }
    func_020193a4(9);
    return 0;
}

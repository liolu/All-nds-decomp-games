/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021359f0();                                /* extern */
s32 func_02135f44();                             /* extern */
s32 func_02135fe0();                             /* extern */
M2C_UNK func_02136050();                    /* extern */
M2C_UNK func_0213605c();                    /* extern */
M2C_UNK func_021360bc();                         /* extern */
M2C_UNK func_021360c4();                         /* extern */
extern M2C_UNK data_021f973c;

void func_02135ee0(void) {
    func_02136050(2, func_02135f44(2));
    func_0213605c(2, func_02135fe0(2));
    if ((M2C_FIELD(&data_021f973c, s32 *, 4) == 0) || ((func_021359f0() & 3) == 1)) {
        func_021360bc(0x0200002B);
        func_021360c4(0x023E0021);
    }
}

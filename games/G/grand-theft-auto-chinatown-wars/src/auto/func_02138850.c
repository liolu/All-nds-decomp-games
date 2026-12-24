/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02137ea0();                 /* extern */
s32 func_02137edc();                     /* extern */
s32 func_02138684();                             /* extern */
M2C_UNK func_021387f0();                            /* extern */

s32 func_02138850(void *arg0) {
    func_02137ea0(arg0, func_02137edc(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_02138684(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_021387f0();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}

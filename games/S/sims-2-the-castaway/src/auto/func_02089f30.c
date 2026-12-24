#include "m2c.h"

M2C_UNK func_02089ff8();                            /* extern */
M2C_UNK func_0208ad84(s32);                         /* extern */

s32 func_02089f30(s32 arg0) {
    func_02089ff8();
    func_0208ad84(arg0 + 0x38);
    func_0208ad84(arg0 + 0x20);
    return arg0;
}

/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02042420();                            /* extern */

void func_02042af0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x220) = arg1;
    if (arg1 == 0) {
        return;
    }
    func_02042420();
}

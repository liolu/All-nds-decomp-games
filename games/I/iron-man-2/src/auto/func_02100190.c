/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203feb8();                 /* extern */

void *func_02100190(void *arg0, void ***arg1, s32 arg2, s32 arg3) {
    void **temp_r1;

    temp_r1 = *arg1;
    if (temp_r1 != NULL) {
        M2C_FIELD(arg0, void ***, 0) = temp_r1;
        M2C_FIELD(arg0, void **, 4)  = (void *) *temp_r1;
        *temp_r1                     = arg0;
    } else {
        M2C_FIELD(arg0, void ***, 0) = NULL;
        M2C_FIELD(arg0, void **, 4)  = NULL;
    }
    func_0203feb8(arg0 + 8, arg2);
    func_0203feb8(arg0 + 0x14, arg3);
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
    return arg0;
}

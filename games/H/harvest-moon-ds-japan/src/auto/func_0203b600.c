/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02031dd4();                            /* extern */
s32 func_020a0c68();                         /* extern */
extern M2C_UNK data_02186114;
extern s8 data_021c2a14;

void *func_0203b600(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    func_02031dd4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02186114;
    M2C_FIELD(arg0, s32 *, 0xBAA4) = func_020a0c68(arg3);
    data_021c2a14                  = 0;
    return arg0;
}

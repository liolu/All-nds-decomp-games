/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02031b4c();                            /* extern */
s32 func_0209fa7c();                         /* extern */
extern M2C_UNK data_02184514;
extern s8 data_021c0e14;

void *func_0203b130(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    func_02031b4c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02184514;
    M2C_FIELD(arg0, s32 *, 0xBAA4) = func_0209fa7c(arg3);
    data_021c0e14                  = 0;
    return arg0;
}

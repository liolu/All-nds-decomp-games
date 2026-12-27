/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02033dc4();                            /* extern */
s32 func_020a3f38();                         /* extern */
extern M2C_UNK data_0218d924;
extern s8 data_021ed754;

void *func_0203d4d8(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    func_02033dc4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218d924;
    M2C_FIELD(arg0, s32 *, 0xBD90) = func_020a3f38(arg3);
    data_021ed754                  = 0;
    return arg0;
}

/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c5438();                 /* extern */
M2C_UNK func_02136c10();                            /* extern */
M2C_UNK func_0213ff84();                     /* extern */
extern s32 data_0218e6bc;
extern M2C_UNK data_0218e708;

void *func_021353ec(void *arg0) {
    func_02136c10();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218e708;
    M2C_FIELD(arg0, s32 *, 0x354)  = 0;
    M2C_FIELD(arg0, s32 *, 0x358)  = -1;
    M2C_FIELD(arg0, s32 *, 0x35C)  = 0;
    func_020c5438(arg0 + 0x360, data_0218e6bc);
    func_0213ff84(0x10);
    return arg0;
}

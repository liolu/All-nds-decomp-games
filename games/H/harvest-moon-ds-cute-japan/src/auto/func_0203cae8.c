/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0201707c(); /* extern */
M2C_UNK func_02024050();                      /* extern */
M2C_UNK func_020309e4(); /* extern */
extern M2C_UNK data_0218d7f4;
extern s32 data_021ed750;

void *func_0203cae8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020309e4(arg0, arg1, arg2, 8, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218d7f4;
    func_02024050(arg0 + 0xBD98);
    func_0201707c(arg0 + 0xBDA4, 5, 0, 0, 0x80, 0xF);
    func_0201707c(arg0 + 0xBDD4, 5, 0, 0, 0xA0, 0xF);
    func_0201707c(arg0 + 0xBE04, 5, 0, 0, 0xC0, 0xF);
    func_0201707c(arg0 + 0xBE34, 5, 0, 0, 0xE0, 0xF);
    M2C_FIELD(arg0, s32 *, 0xBD90) = (s32) data_021ed750;
    return arg0;
}

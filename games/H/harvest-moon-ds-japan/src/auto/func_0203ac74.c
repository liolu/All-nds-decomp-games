/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02014e58(); /* extern */
M2C_UNK func_02022288();                      /* extern */
M2C_UNK func_0202ea64(); /* extern */
extern M2C_UNK data_02185fe4;
extern s32 data_021c2a10;

void *func_0203ac74(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0202ea64(arg0, arg1, arg2, 8, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02185fe4;
    func_02022288(arg0 + 0xBAAC);
    func_02014e58(arg0 + 0xBAB8, 5, 0, 0, 0x80, 0xF);
    func_02014e58(arg0 + 0xBAE8, 5, 0, 0, 0xA0, 0xF);
    func_02014e58(arg0 + 0xBB18, 5, 0, 0, 0xC0, 0xF);
    func_02014e58(arg0 + 0xBB48, 5, 0, 0, 0xE0, 0xF);
    M2C_FIELD(arg0, s32 *, 0xBAA4) = (s32) data_021c2a10;
    return arg0;
}

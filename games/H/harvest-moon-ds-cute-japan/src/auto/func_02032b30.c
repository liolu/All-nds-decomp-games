/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0201707c(); /* extern */
M2C_UNK func_02024050();                      /* extern */
M2C_UNK func_020309e4(); /* extern */
M2C_UNK func_02031610();    /* extern */
extern M2C_UNK data_0218c9ec;

void *func_02032b30(void *arg0, s32 arg1, M2C_UNK arg2) {
    func_020309e4(arg0, arg1, arg2, 6, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218c9ec;
    M2C_FIELD(arg0, s32 *, 0xBD90) = -1;
    M2C_FIELD(arg0, s32 *, 0xBD98) = arg1;
    func_02024050(arg0 + 0xBD9C);
    func_0201707c(arg0 + 0xBDA8, 5, 0, 0, 0x60, 0xF);
    func_0201707c(arg0 + 0xBDD8, 5, 0, 0, 0x80, 0xF);
    func_0201707c(arg0 + 0xBE08, 5, 0, 0, 0xA0, 0xF);
    func_0201707c(arg0 + 0xBE38, 5, 0, 0, 0xC0, 0xF);
    func_0201707c(arg0 + 0xBE68, 5, 0, 0, 0xE0, 0xF);
    M2C_FIELD(arg0, s8 *, 0xBE98) = 0;
    func_02031610(0, 0, arg0 + 0xBD94);
    return arg0;
}

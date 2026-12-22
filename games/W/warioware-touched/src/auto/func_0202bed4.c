/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005da0();    /* extern */
M2C_UNK func_0200fda8();                      /* extern */
extern M2C_UNK data_ov052_02288b04;

void *func_0202bed4(void *arg0) {
    func_02005da0(arg0, 0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov052_02288b04;
    func_0200fda8(arg0 + 0x12C);
    func_0200fda8(arg0 + 0x158);
    M2C_FIELD(arg0, s8 *, 0x184) = 0;
    return arg0;
}

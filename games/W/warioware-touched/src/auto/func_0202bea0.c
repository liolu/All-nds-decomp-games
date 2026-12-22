/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005da0();    /* extern */
extern M2C_UNK data_ov052_02288b6c;

void *func_0202bea0(void *arg0) {
    func_02005da0(arg0, 0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov052_02288b6c;
    M2C_FIELD(arg0, s8 *, 0x180)   = 0;
    return arg0;
}

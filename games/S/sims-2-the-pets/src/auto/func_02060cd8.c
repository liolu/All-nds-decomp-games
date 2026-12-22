/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202d958();                      /* extern */
M2C_UNK func_020deed0();                      /* extern */
extern M2C_UNK data_0210a434;
extern M2C_UNK data_0210a474;

void *func_02060cd8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210a434;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_0210a474;
    M2C_FIELD(arg0, s32 *, 0xD0)   = 0;
    func_0202d958(arg0 + 4);
    func_020deed0(arg0);
    return arg0;
}

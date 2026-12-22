/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020de1bc(); /* extern */
extern M2C_UNK data_0211666c;

void *func_020d7a2c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211666c;
    M2C_FIELD(arg0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 6)      = 0;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    func_020de1bc(arg0 + 0xC, 0, 0, 0x100000, 0xC0000);
    return arg0;
}

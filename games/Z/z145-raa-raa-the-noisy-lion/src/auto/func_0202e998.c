/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02027240();             /* extern */
M2C_UNK func_0202e47c();             /* extern */
M2C_UNK func_0202fcdc();                      /* extern */
extern M2C_UNK data_02071bc0;

void *func_0202e998(void *arg0, M2C_UNK arg1) {
    func_0202e47c(arg0, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02071bc0;
    func_0202fcdc(arg0 + 0x34);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_02027240(arg0 + 0x20, arg1);
    return arg0;
}

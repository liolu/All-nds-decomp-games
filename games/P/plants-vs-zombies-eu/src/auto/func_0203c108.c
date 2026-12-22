/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0203bb58();                            /* extern */
M2C_UNK func_02046890();                 /* extern */
extern M2C_UNK data_020e2940;

void *func_0203c108(void *arg0, s32 arg1) {
    func_0203bb58();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e2940;
    M2C_FIELD(arg0, s32 *, 0x30)   = arg1;
    func_02046890(arg1, arg0);
    return arg0;
}

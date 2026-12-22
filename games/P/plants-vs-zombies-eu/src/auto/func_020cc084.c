/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02038388();                         /* extern */
M2C_UNK func_020c275c();                            /* extern */
extern M2C_UNK data_020fb6b4;
extern M2C_UNK data_020fd154;

void *func_020cc084(void *arg0) {
    func_020c275c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fb6b4;
    func_02038388(arg0 + 0x104);
    M2C_FIELD(arg0, s32 *, 0xFC)   = 0;
    M2C_FIELD(arg0, s32 *, 0x100)  = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fd154;
    M2C_FIELD(arg0, s32 *, 0x258)  = 0;
    return arg0;
}

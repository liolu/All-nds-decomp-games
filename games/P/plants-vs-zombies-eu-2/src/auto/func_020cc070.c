/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02038388();                         /* extern */
M2C_UNK func_020c2748();                            /* extern */
extern M2C_UNK data_020fb694;
extern M2C_UNK data_020fd134;

void *func_020cc070(void *arg0) {
    func_020c2748();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fb694;
    func_02038388(arg0 + 0x104);
    M2C_FIELD(arg0, s32 *, 0xFC)   = 0;
    M2C_FIELD(arg0, s32 *, 0x100)  = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fd134;
    M2C_FIELD(arg0, s32 *, 0x258)  = 0;
    return arg0;
}

/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02038388();                         /* extern */
M2C_UNK func_020cae98();                            /* extern */
extern M2C_UNK data_020eac0c;
extern M2C_UNK data_ov001_0221fdb0;

void *func_020cae58(void *arg0) {
    func_020cae98();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eac0c;
    func_02038388(arg0 + 0x110);
    M2C_FIELD(arg0, s32 *, 0x108)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10C)  = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov001_0221fdb0;
    return arg0;
}

/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02019dcc();             /* extern */
extern M2C_UNK data_0206d53c;

void *func_02019bb4(void *arg0, s32 arg1) {
    func_02019dcc(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0206d53c;
    M2C_FIELD(arg0, s32 *, 0x3C)   = arg1;
    M2C_FIELD(arg0, s8 *, 0x3A)    = 1;
    return arg0;
}

/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_0210bbec;
extern M2C_UNK data_02118884;

void func_0202c204(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210bbec;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02118884;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s32 *, 8)      = (s32) (arg1 + 4);
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
}

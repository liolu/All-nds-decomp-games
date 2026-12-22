/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0207335c;

void func_0203f124(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207335c;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) (arg0 + 8);
}

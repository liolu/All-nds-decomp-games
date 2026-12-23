/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0205e144;
extern void *data_027e0148;

void func_0202f2a4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205e144;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    data_027e0148                  = arg0;
}

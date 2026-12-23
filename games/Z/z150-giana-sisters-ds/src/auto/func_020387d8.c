/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern void **data_0206c284;

s32 func_020387d8(s32 arg0) {
    M2C_FIELD(*data_0206c284, M2C_UNK(**)(void **, s32), 0x14)(data_0206c284, arg0);
    return 0;
}

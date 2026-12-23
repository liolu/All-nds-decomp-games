/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern void **data_0206c280;

s32 func_0203873c(s32 arg0) {
    M2C_FIELD(*data_0206c280, M2C_UNK(**)(void **, s32), 0x14)(data_0206c280, arg0);
    return 0;
}

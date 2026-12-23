/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214626c;

void func_0204e098(void) {
    M2C_FIELD(&data_0214626c, s32 *, 0x10) = (s32) (M2C_FIELD(&data_0214626c, s32 *, 0x10) + 1);
}

/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02134620;

s32 func_02010970(s32 arg0) {
    return arg0 & M2C_FIELD(&data_02134620, u16 *, 0x38);
}

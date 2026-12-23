/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020f143c;

u8 func_02052adc(void) {
    return M2C_FIELD(&data_020f143c, u8 *, 2);
}

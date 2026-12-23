/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020adc30();                  /* extern */
extern s32 *data_020f4ea0;

s32 func_020afaa4(void) {
    func_020adc30(data_020f4ea0, 4);
    return *data_020f4ea0;
}

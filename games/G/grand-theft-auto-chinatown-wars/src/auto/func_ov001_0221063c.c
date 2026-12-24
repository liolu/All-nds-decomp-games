/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_022157c4();                  /* extern */
extern s32 data_ov001_0221d920;

void func_ov001_0221063c(void) {
    if (data_ov001_0221d920 == 0) {
        data_ov001_0221d920 = func_ov001_022157c4(0x1E60, 0x20);
    }
}

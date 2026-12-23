/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 *func_02057c60();           /* extern */
extern M2C_UNK data_020f0e50;
extern M2C_UNK data_02141814;

void func_0201c7f4(s32 arg0) {
    s32 *temp_r0;

    temp_r0 = func_02057c60(&data_02141814, &data_020f0e50);
    if (temp_r0 != NULL) {
        *temp_r0 = arg0;
    }
}

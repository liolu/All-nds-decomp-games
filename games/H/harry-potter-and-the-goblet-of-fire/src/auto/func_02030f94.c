/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern s32 data_020f1ef4;
extern s32 data_020f1f00;

void func_02030f94(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 2);
    if (temp_r1 != 0) {
        if ((data_020f1f00 != 9) && (data_020f1f00 != 0xA)) {
            data_020f1ef4 = (s32) temp_r1;
        }
    } else {
        data_020f1f00 = 1;
    }
}

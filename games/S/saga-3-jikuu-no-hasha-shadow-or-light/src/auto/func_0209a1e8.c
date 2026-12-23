/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_020ba010();                /* extern */
extern M2C_UNK data_0214b340;

s32 func_0209a1e8(s32 *arg0, s32 *arg1) {
    void *temp_r4;

    temp_r4 = func_020ba010(&data_0214b340, *arg0);
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x118) < (s32) M2C_FIELD(func_020ba010(&data_0214b340, *arg1), s32 *, 0x118)) {
        return 1;
    }
    return 0;
}

/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_020ba010();                     /* extern */
extern M2C_UNK data_0214b340;

void func_020a175c(void *arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_020ba010(&data_0214b340);
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, s32 *, 0xFC) = -1;
        M2C_FIELD(arg0, s32 *, 0xF8) = -1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xFC) = arg1;
    M2C_FIELD(arg0, s32 *, 0xF8) = (s32) M2C_FIELD(temp_r0, s32 *, 0xEC);
}

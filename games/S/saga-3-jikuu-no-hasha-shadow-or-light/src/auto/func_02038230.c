/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void **func_02052110();                             /* extern */
extern M2C_UNK data_02111000;

void func_02038230(s32 arg0, s32 arg1) {
    void **temp_r0;

    temp_r0 = func_02052110();
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, M2C_UNK *), 0x94)(temp_r0, arg1, &data_02111000);
}

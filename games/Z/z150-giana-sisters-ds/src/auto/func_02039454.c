/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0201f540();                   /* extern */
M2C_UNK func_0201f6fc();            /* extern */
void **func_0203959c();                          /* extern */
extern M2C_UNK data_0205eaac;

void *func_02039454(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0)  = &data_0205eaac;
    M2C_FIELD(arg0, s16 *, 0x24)    = 0;
    temp_r0                         = func_0203959c(arg2);
    M2C_FIELD(arg0, void ***, 0x14) = temp_r0;
    temp_r0_2                       = M2C_FIELD(*temp_r0, s32(**)(void **, s32), 8)(temp_r0, arg1);
    M2C_FIELD(arg0, s32 *, 0x18)    = temp_r0_2;
    temp_r0_3                       = func_0201f540(temp_r0_2, arg1, 0);
    M2C_FIELD(arg0, s32 *, 0x1C)    = temp_r0_3;
    func_0201f6fc(arg0 + 4, temp_r0_3, 4);
    return arg0;
}

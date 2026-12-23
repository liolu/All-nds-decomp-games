/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0201ae58();                        /* extern */
s32 func_0201ae74();                        /* extern */
s32 func_0201b928();                                /* extern */
M2C_UNK func_0201b93c();                         /* extern */
extern M2C_UNK data_02064bec;

void func_0201af78(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r7;
    s32 var_r5;
    void *temp_r0;
    void *temp_r5;

    var_r5  = arg1;
    temp_r7 = func_0201b928();
    temp_r0 = *((M2C_UNK *) ((s8 *) &data_02064bec + (arg0 * 4)));
    if (var_r5 < 0) {
        var_r5 = M2C_FIELD(temp_r0, s32 *, 0);
    }
    temp_r5                      = M2C_FIELD(temp_r0, s32 *, 0x10) + (0xC * var_r5);
    temp_r4                      = arg2 - 0x20;
    M2C_FIELD(temp_r5, s32 *, 8) = func_0201ae58(M2C_FIELD(temp_r5, s32 *, 8), temp_r4);
    M2C_FIELD(temp_r5, s32 *, 4) = func_0201ae74(M2C_FIELD(temp_r5, s32 *, 4), temp_r4);
    func_0201b93c(temp_r7);
}

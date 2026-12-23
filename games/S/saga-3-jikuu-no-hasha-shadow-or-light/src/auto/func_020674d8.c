/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02089c58();                        /* extern */
s32 func_0208ae70();                                /* extern */
s32 func_0208af14();                             /* extern */
void *func_0208b334();                      /* extern */
s32 func_020a6ee4();                             /* extern */
void *func_020a7cc8();                      /* extern */
s32 func_020aa4c8();                        /* extern */
extern s32 data_02148910;
extern void *data_0214b360;
extern M2C_UNK data_0214b4a0;

s32 func_020674d8(void *arg0) {
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r0;
    void *temp_r0;
    void *temp_r0_2;

    temp_r6 = func_020aa4c8(func_020a6ee4(data_02148910), 0);
    temp_r4 = M2C_FIELD(data_0214b360, s32(**)(void **, s32), 0xC)(&data_0214b360, M2C_FIELD(&data_0214b4a0, s32 *, 0x18));
    var_r0  = func_02089c58(temp_r4, func_0208ae70());
    M2C_FIELD(arg0, s32 *, 0x40) = -1;
    if (var_r0 == 0) {
        var_r0 = func_02089c58(temp_r4, func_0208af14(temp_r4));
    }
    if (var_r0 != 0) {
        temp_r0 = func_0208b334(var_r0, 0);
        if (temp_r0 != NULL) {
            temp_r0_2 = func_020a7cc8(temp_r6, M2C_FIELD(temp_r0, s32 *, 0xF0));
            if (temp_r0_2 != NULL) {
                M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x2C);
            }
        }
    }
    return 0;
}

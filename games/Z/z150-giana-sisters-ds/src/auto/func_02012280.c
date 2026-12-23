/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_0201223c();                      /* extern */
extern M2C_UNK data_0205db38;

void func_02012280(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_0201223c(arg1, arg2);
    if (temp_r0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r0, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r0, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r0, s32 *, 8);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(&data_0205db38, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(&data_0205db38, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(&data_0205db38, s32 *, 8);
}

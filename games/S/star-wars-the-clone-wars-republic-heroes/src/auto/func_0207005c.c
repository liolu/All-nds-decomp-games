/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0207b63c();                           /* extern */
extern M2C_UNK data_020ab58c;
extern s32 data_020c020c;

void *func_0207005c(void *arg0, void *arg1, void *arg2) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ab58c;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    temp_r0                        = M2C_FIELD(arg1, void **, 0xA4);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 8) != -1)) {
        temp_r0_2                      = func_0207b63c(data_020c020c);
        M2C_FIELD(arg0, void **, 0x10) = temp_r0_2;
        M2C_FIELD(arg0, s32 *, 8)      = (s32) M2C_FIELD(temp_r0_2, s32 *, 4);
        temp_r1                        = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(arg0, void **, 0xC)  = (void *) (temp_r1 + M2C_FIELD(temp_r1, s32 *, 8));
        M2C_FIELD(arg2, void **, 0x30) = (void *) M2C_FIELD(arg0, void **, 0x10);
    }
    return arg0;
}

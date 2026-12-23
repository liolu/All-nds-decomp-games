/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02054330();                           /* extern */
extern M2C_UNK data_020a4484;
extern void *data_020afb04;

void *func_020036f8(void) {
    void *temp_r0;

    if (data_020afb04 == NULL) {
        temp_r0 = func_02054330(0x20);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a4484;
            M2C_FIELD(temp_r0, s32 *, 0xC)    = 0;
            M2C_FIELD(temp_r0, s32 *, 4)      = 0;
            M2C_FIELD(temp_r0, s32 *, 8)      = 0;
            M2C_FIELD(temp_r0, s32 *, 0x1C)   = 0;
            M2C_FIELD(temp_r0, s32 *, 0x10)   = 0;
            M2C_FIELD(temp_r0, s32 *, 0x14)   = 0;
            M2C_FIELD(temp_r0, s32 *, 0x18)   = 1;
        }
        data_020afb04 = temp_r0;
    }
    return data_020afb04;
}

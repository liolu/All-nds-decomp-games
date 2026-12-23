/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02054330();                           /* extern */
extern void *data_020afe94;

void *func_0200883c(void) {
    void *temp_r0;
    void *temp_r3;

    if (data_020afe94 == NULL) {
        temp_r0 = func_02054330(0x110);
        if (temp_r0 != NULL) {
            temp_r3                          = temp_r0 + 0xEC;
            M2C_FIELD(temp_r0, s32 *, 0xEC)  = 0;
            M2C_FIELD(temp_r3, s32 *, 4)     = 0;
            M2C_FIELD(temp_r3, void **, 8)   = (void *) (temp_r3 + 4);
            M2C_FIELD(temp_r0, s32 *, 0x100) = 0;
            M2C_FIELD(temp_r0, s32 *, 0xE8)  = 0;
            M2C_FIELD(temp_r0, s8 *, 0xA0)   = 1;
        }
        data_020afe94 = temp_r0;
    }
    return data_020afe94;
}

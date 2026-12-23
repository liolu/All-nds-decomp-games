/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ee928();             /* extern */
s32 func_020ef308();                             /* extern */
void *func_020ef74c();                           /* extern */
M2C_UNK func_02121f74();            /* extern */
extern M2C_UNK func_020f6ca8;

void *func_020f6cb8(void **arg0, s32 arg1, s32 arg2) {
    void *temp_r0;
    void *temp_r5;

    temp_r5 = *arg0;
    temp_r0 = func_020ef74c(0x50);
    if (temp_r0 == NULL) {
        return NULL;
    }
    func_02121f74(temp_r0, 0, 0x50);
    M2C_FIELD(temp_r0, s32 *, 0)       = 0x64;
    M2C_FIELD(temp_r0, s32 *, 4)       = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x10)    = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x14)    = (s32) (func_020ef308(0) + 0x2710);
    M2C_FIELD(temp_r0, void **, 0x4C)  = (void *) M2C_FIELD(temp_r5, void **, 0x5D4);
    M2C_FIELD(temp_r0, s32 *, 0x3C)    = func_020ee928(0x18, 0, &func_020f6ca8);
    M2C_FIELD(temp_r5, void **, 0x5D4) = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0x44)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0x48)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0x40)    = 0;
    return temp_r0;
}

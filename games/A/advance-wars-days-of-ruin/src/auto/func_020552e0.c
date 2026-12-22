#include "m2c.h"

void *func_02037794();                       /* extern */
s32 func_02048558();     /* extern */
s32 func_02049910();                         /* extern */
M2C_UNK func_02065210();    /* extern */
extern M2C_UNK func_020552c4;

void *func_020552e0(void **arg0, s32 arg1, s32 arg2) {
    void *temp_r0;
    void *temp_r5;

    temp_r5 = *arg0;
    temp_r0 = func_02037794(0x40);
    if (temp_r0 == NULL) {
        return NULL;
    }
    func_02065210(temp_r0, 0, 0x40);
    M2C_FIELD(temp_r0, s32 *, 0)       = 0x64;
    M2C_FIELD(temp_r0, s32 *, 4)       = arg2;
    M2C_FIELD(temp_r0, s32 *, 8)       = -1;
    M2C_FIELD(temp_r0, s32 *, 0xC)     = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x10)    = (s32) (func_02049910(0) + 0x12C);
    M2C_FIELD(temp_r0, void **, 0x3C)  = (void *) M2C_FIELD(temp_r5, void **, 0x434);
    M2C_FIELD(temp_r0, s32 *, 0x38)    = func_02048558(0x18, 0, &func_020552c4);
    M2C_FIELD(temp_r5, void **, 0x434) = temp_r0;
    return temp_r0;
}

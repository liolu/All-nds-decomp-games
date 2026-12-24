/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110e3c(); /* extern */
void *func_02111950();                           /* extern */
M2C_UNK func_02111970();                      /* extern */
extern M2C_UNK func_02122e04;
extern M2C_UNK func_02122e1c;
extern M2C_UNK func_02122e28;

void *func_02122e44(s32 arg0, s32 arg1, s16 arg2) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_02111950(0x2C);
    if (temp_r0 == NULL) {
        return NULL;
    }
    temp_r0_2                       = func_02110e3c(8, 8, 4, &func_02122e1c, &func_02122e28, &func_02122e04);
    M2C_FIELD(temp_r0, s32 *, 0x18) = temp_r0_2;
    if (temp_r0_2 == 0) {
        func_02111970(temp_r0);
        return NULL;
    }
    M2C_FIELD(temp_r0, s8 *, 0x14)  = 0;
    M2C_FIELD(temp_r0, s8 *, 0x15)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0, s32 *, 0)    = arg1;
    M2C_FIELD(temp_r0, s16 *, 4)    = arg2;
    M2C_FIELD(temp_r0, s32 *, 8)    = 0;
    M2C_FIELD(temp_r0, s16 *, 0xC)  = 0;
    return temp_r0;
}

/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020eec38(); /* extern */
void *func_020ef74c();                           /* extern */
M2C_UNK func_020ef76c();                      /* extern */
extern M2C_UNK func_021001a8;
extern M2C_UNK func_021001c0;
extern M2C_UNK func_021001cc;

void *func_021001e8(s32 arg0, s32 arg1, s16 arg2) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_020ef74c(0x2C);
    if (temp_r0 == NULL) {
        return NULL;
    }
    temp_r0_2                       = func_020eec38(8, 8, 4, &func_021001c0, &func_021001cc, &func_021001a8);
    M2C_FIELD(temp_r0, s32 *, 0x18) = temp_r0_2;
    if (temp_r0_2 == 0) {
        func_020ef76c(temp_r0);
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

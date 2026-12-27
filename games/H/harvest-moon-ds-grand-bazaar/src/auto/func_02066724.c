#include "m2c.h"

void *func_0200a7e4();                       /* extern */
extern void *data_0226b94c;

void func_02066724(void) {
    void *temp_r0;

    temp_r0                                 = func_0200a7e4(0x3C8);
    data_0226b94c                           = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 4)            = (s32) (temp_r0 + 0x14);
    M2C_FIELD(data_0226b94c, s32 *, 8)      = (s32) M2C_FIELD(data_0226b94c, s32 *, 4);
    M2C_FIELD(data_0226b94c, void **, 0xC)  = (void *) (data_0226b94c + 0x74);
    M2C_FIELD(data_0226b94c, void **, 0x10) = (void *) M2C_FIELD(data_0226b94c, void **, 0xC);
    M2C_FIELD(data_0226b94c, s8 *, 0)       = 0;
    M2C_FIELD(data_0226b94c, s8 *, 1)       = 0;
    M2C_FIELD(data_0226b94c, s8 *, 2)       = 0;
    M2C_FIELD(data_0226b94c, s32 *, 0x3BC)  = 0;
    M2C_FIELD(data_0226b94c, s32 *, 0x3C4)  = 1;
}

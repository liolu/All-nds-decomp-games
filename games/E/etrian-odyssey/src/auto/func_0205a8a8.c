#include "m2c.h"

void *func_02039424();                              /* extern */
s32 func_02059df4(s8);                              /* extern */
extern void *data_020f0cdc;

void func_0205a8a8(s8 arg0, s8 arg1) {
    void *temp_r0;

    temp_r0                         = func_02039424();
    M2C_FIELD(temp_r0, s8 *, 0x66A) = arg0;
    M2C_FIELD(temp_r0, s8 *, 0x66B) = arg1;
    if (data_020f0cdc == NULL) {
        return;
    }
    M2C_FIELD(data_020f0cdc, s32 *, 0x1C) = func_02059df4(M2C_FIELD(func_02039424(), s8 *, 0x66A));
    M2C_FIELD(data_020f0cdc, s32 *, 0x20) = 0;
    M2C_FIELD(data_020f0cdc, s8 *, 0x24)  = (s8) M2C_FIELD(temp_r0, s8 *, 0x66A);
    M2C_FIELD(data_020f0cdc, s8 *, 0x25)  = 0;
    M2C_FIELD(data_020f0cdc, s8 *, 0x26)  = 0;
    M2C_FIELD(data_020f0cdc, s32 *, 0x28) = 0;
}

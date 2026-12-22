#include "m2c.h"

void *func_020c05b0();                              /* extern */
extern void *data_02163eec;

void func_020c0adc(void) {
    void *temp_r0;

    temp_r0 = func_020c05b0();
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(data_02163eec, s32 *, 4) = (s32) M2C_FIELD(temp_r0, s32 *, 0x34);
    M2C_FIELD(data_02163eec, u8 *, 2)  = (u8) M2C_FIELD(temp_r0, u8 *, 0x4E);
    M2C_FIELD(data_02163eec, s8 *, 0)  = (s8) M2C_FIELD(temp_r0, s16 *, 0x54);
    M2C_FIELD(data_02163eec, s8 *, 1)  = (s8) M2C_FIELD(temp_r0, s16 *, 0x56);
    M2C_FIELD(data_02163eec, u8 *, 3)  = (u8) M2C_FIELD(temp_r0, u8 *, 0x4F);
    data_02163eec += 8;
}

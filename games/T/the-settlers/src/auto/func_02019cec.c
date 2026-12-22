#include "m2c.h"

extern M2C_UNK data_020957f4;

void func_02019cec(void) {
    u16 temp_r0;

    temp_r0                             = ((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
    M2C_FIELD(&data_020957f4, s16 *, 0) = (s16) ((M2C_FIELD(&data_020957f4, u16 *, 2) ^ temp_r0) & temp_r0);
    M2C_FIELD(&data_020957f4, u16 *, 2) = temp_r0;
}

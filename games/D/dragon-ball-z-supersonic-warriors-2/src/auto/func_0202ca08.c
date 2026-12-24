#include "m2c.h"

extern void *data_020d6014;

void func_0202ca08(s16 arg0) {
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_4;

    M2C_FIELD(data_020d6014, s16 *, 0x56) = arg0;
    M2C_FIELD(data_020d6014, s16 *, 0x58) = 0;
    M2C_FIELD(data_020d6014, s8 *, 0x51)  = 0;
    M2C_FIELD(data_020d6014, s8 *, 0x68)  = 0;
    temp_r0                               = M2C_FIELD(data_020d6014, u8 *, 0x60);
    if (temp_r0 != 0) {
        M2C_FIELD(data_020d6014, u8 *, 0x60) = (u8) (temp_r0 - 1);
    }
    temp_r0_2 = M2C_FIELD(data_020d6014, u8 *, 0x61);
    if (temp_r0_2 != 0) {
        M2C_FIELD(data_020d6014, u8 *, 0x61) = (u8) (temp_r0_2 - 1);
    }
    temp_r0_3 = M2C_FIELD(data_020d6014, u8 *, 0x62);
    if (temp_r0_3 != 0) {
        M2C_FIELD(data_020d6014, u8 *, 0x62) = (u8) (temp_r0_3 - 1);
    }
    temp_r0_4 = M2C_FIELD(data_020d6014, u8 *, 0x63);
    if (temp_r0_4 != 0) {
        M2C_FIELD(data_020d6014, u8 *, 0x63) = (u8) (temp_r0_4 - 1);
    }
}

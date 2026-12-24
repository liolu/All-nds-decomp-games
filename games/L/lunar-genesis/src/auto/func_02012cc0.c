/* compiler: 1.2/sp3 -O2,p */
#include "m2c.h"

extern void *data_020ac548;

void func_02012cc0(void) {
    s32 var_ip;
    void *temp_r1;

    var_ip                                = 0;
    M2C_FIELD(data_020ac548, s16 *, 0x74) = -1;
    M2C_FIELD(data_020ac548, s16 *, 0x76) = -1;
    do {
        M2C_FIELD((data_020ac548 + (var_ip * 4)), s32 *, 0x78) = 0;
        M2C_FIELD((data_020ac548 + (var_ip * 2)), s16 *, 0x98) = -1;
        M2C_FIELD((data_020ac548 + (var_ip * 2)), s16 *, 0xA8) = 0;
        temp_r1                                                = data_020ac548 + (var_ip * 2);
        var_ip += 1;
        M2C_FIELD(temp_r1, s16 *, 0xB8) = 0;
    } while (var_ip < 8);
}

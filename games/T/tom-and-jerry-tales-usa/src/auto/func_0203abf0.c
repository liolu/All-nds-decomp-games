#include "m2c.h"
extern u16 data_020ac13c;
extern u8 data_020aecdc[];
s32 func_0203a948(void *);
u16 func_0203abf0(void) {
    u16 i;
    u16 sum;
    sum = 0;
    i   = 0;
    if (i < data_020ac13c) {
        do {
            sum += (u16) func_0203a948(data_020aecdc + (s16) i * 0xBC);
            i++;
        } while (i < data_020ac13c);
    }
    return sum;
}

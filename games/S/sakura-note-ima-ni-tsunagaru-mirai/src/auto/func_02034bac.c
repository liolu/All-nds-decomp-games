/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_01ffebac();
extern M2C_UNK data_020af480;

void func_02034bac(void *arg0) {
    s32 temp_r1;
    u16 *p;

    temp_r1 = *(s32 *) ((u8 *) arg0 + 0x91C);
    if (temp_r1 != 0) {
        func_01ffebac(&data_020af480, temp_r1);
        *(s32 *) ((u8 *) arg0 + 0x91C) = 0;
    }
    p = (u16 *) ((u8 *) arg0 + 0x900);
    p[0x34 / 2] = 0xFFFF;
}

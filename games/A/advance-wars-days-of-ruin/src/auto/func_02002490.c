#include "m2c.h"

extern s16 data_020f5200;
extern s16 data_0212dbc0;

void func_02002490(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_020f5200       = 0;
    data_0212dbc0       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}

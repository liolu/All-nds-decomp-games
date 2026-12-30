#include "m2c.h"

extern s32 data_020fdb1c;

void func_020c306c(void *);

void func_02004e44(void) {
    u8 buf[0x54];

    func_020c306c(buf);
    data_020fdb1c = 2;
}

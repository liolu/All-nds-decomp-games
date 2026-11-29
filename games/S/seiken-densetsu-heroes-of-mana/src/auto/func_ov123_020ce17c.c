#include "m2c.h"

void func_020106b8(void *);

u8 func_ov123_020ce17c(void) {
    u8 buf[0x50];

    func_020106b8(buf);
    return buf[1];
}

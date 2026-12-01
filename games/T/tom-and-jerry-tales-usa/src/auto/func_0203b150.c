#include "m2c.h"

s32 func_02059288(void *, void *);
extern u8 data_020b8120[];
extern u8 data_020b8124[];

s32 func_0203b150(void *arg0) {
    s32 i;
    u8 *p;
    i = 0;
    if ((s32) * (u16 *) (data_020b8120 + 2) > 0) {
        p = data_020b8124;
        do {
            if (func_02059288(p + 0x1C, arg0) == 0) {
                return i;
            }
            i++;
            p += 0x2C;
        } while (i < *(u16 *) (data_020b8120 + 2));
    }
    return -1;
}

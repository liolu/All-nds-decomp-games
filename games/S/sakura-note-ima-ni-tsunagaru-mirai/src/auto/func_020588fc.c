/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0205884c(void *arg0, s32 arg1, s32 *arg2);

void func_020588fc(void *arg0, s32 *arg1) {
    s32 buf[2];

    func_0205884c(arg0, 1, buf);
    arg1[0] = *(s32 *) ((u8 *) arg0 + 0x1A8) + buf[0];
    arg1[1] = *(s32 *) ((u8 *) arg0 + 0x1AC) + buf[1];
    arg1[2] = *(s32 *) ((u8 *) arg0 + 0x1B0);
}

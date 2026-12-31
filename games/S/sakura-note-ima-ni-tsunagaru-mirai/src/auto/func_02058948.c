/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0205884c();

void func_02058948(void *arg0, s32 *arg1) {
    s32 v[2];
    func_0205884c(arg0, 2, v);
    arg1[0] = *(s32 *) ((u8 *) arg0 + 0x1A8) + v[0];
    arg1[1] = *(s32 *) ((u8 *) arg0 + 0x1AC) + v[1];
    arg1[2] = *(s32 *) ((u8 *) arg0 + 0x1B0);
}

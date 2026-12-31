/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020a4620[];

s32 func_0202d42c(s32 a, void *b);
void func_02075e78(void *a, void *b);
void func_020760e8(void *a, s32 b, s32 c, u32 d, s32 e);

void func_02078604(u8 *arg0) {
    u32 tmp;

    if (*(s32 *) (arg0 + 0x2F0) == 0) {
        *(s32 *) (arg0 + 0x2F0) = func_0202d42c(0x9B1, &tmp);
        *(u32 *) (arg0 + 0x2F4) = tmp / 24;
    }
    func_02075e78(arg0, data_020a4620);
    func_020760e8(arg0, 0, 0, *(u32 *) (arg0 + 0x68) + 0x8000003D, 0x60);
}

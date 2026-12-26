#include "m2c.h"
extern void func_ov122_020542e0(s32, s32, s32, s32, s32, s32);
void func_ov122_02054454(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    if (b > 0x18 && b <= 0xC0) {
        func_ov122_020542e0(a, b, c, d, e, f);
    }
}

/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02052668(void *p, s32 a, s32 b, s32 c, s32 d);
void func_02051e90(void *p, s32 a);
void func_020547c8(void *p);

void func_0205314c(void *arg0, s32 arg1) {
    u32 i;
    u8 *obj;

    obj = (u8 *) arg0 + 4;
    for (i = 0; i < 3; i++) {
        if (((u32) (*(u8 *) (obj + 0x1034) << 0x1F) >> 0x1F) != 0) {
            func_02052668(obj, *(s32 *) ((u8 *) arg0 + 0x3120), *(s32 *) ((u8 *) arg0 + 0x3124), *(s32 *) ((u8 *) arg0 + 0x3138), *(s32 *) ((u8 *) arg0 + 0x313C));
            func_02051e90(obj, arg1);
        }
        obj += 0x1050;
    }
    func_020547c8(arg0);
}

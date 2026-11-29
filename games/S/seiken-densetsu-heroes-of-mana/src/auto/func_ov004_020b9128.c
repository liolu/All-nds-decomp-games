#include "m2c.h"

extern void func_ov004_020b5bbc(s32 *, void *);
extern s32 func_ov004_020b5b94(void *);
extern void func_ov004_020b5be4(void *, s32);

void func_ov004_020b9128(s32 *dst, void *src) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    func_ov004_020b5bbc(&a, src);
    dst[1] = a;
    dst[2] = func_ov004_020b5b94(src);
    func_ov004_020b5be4(src, 2);
    func_ov004_020b5bbc(&b, src);
    dst[3] = b;
    dst[4] = func_ov004_020b5b94(src);
    func_ov004_020b5be4(src, 2);
    func_ov004_020b5bbc(&c, src);
    dst[5] = c;
    dst[6] = func_ov004_020b5b94(src);
    func_ov004_020b5be4(src, 2);
    func_ov004_020b5bbc(&d, src);
    dst[7] = d;
    dst[8] = func_ov004_020b5b94(src);
    func_ov004_020b5be4(src, 2);
    func_ov004_020b5bbc(&e, src);
    dst[9] = e;
}

#include "m2c.h"
s32 func_ov004_020b5b94(void *p);
void func_ov004_020b5be4(void *p, s32 n);
void func_ov004_020b5bbc(s32 *out, void *p);
void func_ov004_020b5bf4(u8 *out, void *p);
void func_ov004_020bfcc8(s32 *o, void *r) {
    s32 a;
    s32 b;
    u8 c[4];
    o[1] = func_ov004_020b5b94(r);
    func_ov004_020b5be4(r, 2);
    func_ov004_020b5bbc(&a, r);
    o[2] = a;
    func_ov004_020b5bbc(&b, r);
    o[3] = b;
    func_ov004_020b5bf4(c, r);
    ((u8 *) o)[0x10] = c[0];
    ((u8 *) o)[0x11] = c[1];
    ((u8 *) o)[0x12] = c[2];
    ((u8 *) o)[0x13] = c[3];
}

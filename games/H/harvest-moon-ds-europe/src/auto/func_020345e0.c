#include "m2c.h"
s32 func_0209d578(s32);
void func_02142de4(void *, void *, s32, void *, void *, void *, void *, void *);
void func_02031fb4(void *, s32, s32, void *, void *);
void func_020320a0(void *);
extern s8 data_0217b7cc[];
extern s8 data_0217b7d0[];
extern s8 data_0217b7d4[];
extern s8 data_0217b7f0[];
void func_020345e0(s8 *p) {
    u8 buf[0x20];
    s32 off = 0;
    s32 i;
    *(s32 *) (p + 0xA0F0) = 0;
    i                     = 0;
    for (; i < 0x260; i++) {
        s32 a = func_0209d578(i);
        s32 b = func_0209d578(i + 0x260);
        s32 c = func_0209d578(i + 0x4C0);
        s32 d = func_0209d578(i + 0x720);
        s32 e = func_0209d578(i + 0x980);
        func_02142de4(buf, data_0217b7d4, i + 1, a ? data_0217b7cc : data_0217b7d0, b ? data_0217b7cc : data_0217b7d0,
                      c ? data_0217b7cc : data_0217b7d0, d ? data_0217b7cc : data_0217b7d0, e ? data_0217b7cc : data_0217b7d0);
        func_02031fb4(p, 0, off, data_0217b7f0, buf);
        off += 2;
    }
    func_020320a0(p);
}

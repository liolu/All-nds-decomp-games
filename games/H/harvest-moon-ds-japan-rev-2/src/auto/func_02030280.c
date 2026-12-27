#include "m2c.h"
s32 func_0209a2ac(s32);
void func_0214b948(void *, void *, s32, void *, void *, void *, void *, void *);
void func_0202e1d8(void *, s32, s32, void *, void *);
void func_0202e0c8(void *);
extern s8 data_02183634[];
extern s8 data_02183638[];
extern s8 data_0218363c[];
extern s8 data_02183650[];
void func_02030280(s8 *p) {
    u8 buf[0x20];
    s32 off = 0;
    s32 i;
    *(s32 *) (p + 0xA0F0) = 0;
    i                     = 0;
    for (; i < 0x260; i++) {
        s32 a = func_0209a2ac(i);
        s32 b = func_0209a2ac(i + 0x260);
        s32 c = func_0209a2ac(i + 0x4C0);
        s32 d = func_0209a2ac(i + 0x720);
        s32 e = func_0209a2ac(i + 0x980);
        func_0214b948(buf, data_0218363c, i + 1, a ? data_02183634 : data_02183638, b ? data_02183634 : data_02183638,
                      c ? data_02183634 : data_02183638, d ? data_02183634 : data_02183638, e ? data_02183634 : data_02183638);
        func_0202e1d8(p, 0, off, data_02183650, buf);
        off += 2;
    }
    func_0202e0c8(p);
}

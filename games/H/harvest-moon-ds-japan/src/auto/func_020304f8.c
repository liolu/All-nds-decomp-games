#include "m2c.h"
s32 func_0209b49c(s32);
void func_0214d534(void *, void *, s32, void *, void *, void *, void *, void *);
void func_0202e42c(void *, s32, s32, void *, void *);
void func_0202e31c(void *);
extern s8 data_02185234[];
extern s8 data_02185238[];
extern s8 data_0218523c[];
extern s8 data_02185250[];
void func_020304f8(s8 *p) {
    u8 buf[0x20];
    s32 off = 0;
    s32 i;
    *(s32 *) (p + 0xA0F0) = 0;
    i                     = 0;
    for (; i < 0x260; i++) {
        s32 a = func_0209b49c(i);
        s32 b = func_0209b49c(i + 0x260);
        s32 c = func_0209b49c(i + 0x4C0);
        s32 d = func_0209b49c(i + 0x720);
        s32 e = func_0209b49c(i + 0x980);
        func_0214d534(buf, data_0218523c, i + 1, a ? data_02185234 : data_02185238, b ? data_02185234 : data_02185238,
                      c ? data_02185234 : data_02185238, d ? data_02185234 : data_02185238, e ? data_02185234 : data_02185238);
        func_0202e42c(p, 0, off, data_02185250, buf);
        off += 2;
    }
    func_0202e31c(p);
}

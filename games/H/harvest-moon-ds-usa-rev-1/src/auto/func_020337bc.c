#include "m2c.h"
s32 func_020a845c(s32);
void func_0214d684(void *, void *, s32, void *, void *, void *, void *, void *);
void func_02031180(void *, s32, s32, void *, void *);
void func_0203126c(void *);
extern s8 data_02186b14[];
extern s8 data_02186b18[];
extern s8 data_02186b1c[];
extern s8 data_02186b38[];
void func_020337bc(s8 *p) {
    u8 buf[0x20];
    s32 off = 0;
    s32 i;
    *(s32 *) (p + 0xA0F0) = 0;
    i                     = 0;
    for (; i < 0x260; i++) {
        s32 a = func_020a845c(i);
        s32 b = func_020a845c(i + 0x260);
        s32 c = func_020a845c(i + 0x4C0);
        s32 d = func_020a845c(i + 0x720);
        s32 e = func_020a845c(i + 0x980);
        func_0214d684(buf, data_02186b1c, i + 1, a ? data_02186b14 : data_02186b18, b ? data_02186b14 : data_02186b18,
                      c ? data_02186b14 : data_02186b18, d ? data_02186b14 : data_02186b18, e ? data_02186b14 : data_02186b18);
        func_02031180(p, 0, off, data_02186b38, buf);
        off += 2;
    }
    func_0203126c(p);
}

#include "m2c.h"
typedef struct {
    void *vt;
    u8 rest[0x48];
} F;
extern void func_020bde78(F *);
extern void func_020bde88(F *, s32);
extern void func_020bdf00(F *);
extern void func_020bdfa4(F *, s32, s32);
extern void func_020bdfb8(F *, s32, s32);
extern s32 func_020bf270(s32);
extern void func_020bf288(s32);
extern void func_020bf45c(s32, s32, s32, s32);
extern void func_0213720c(s32, s32, s32);
extern void func_0213726c(s32, s32, s32);
extern void func_0213750c(s32, s32, s32);
extern void func_0213756c(s32, s32, s32);
extern void func_02139098(s32, s32);
extern char data_02174a7c[];
extern u8 data_02175b10[];
void func_0200e544(s32 a0, s32 a1, s32 a2) {
    F sp0;
    s32 t5;
    s32 buf;
    t5     = *(s32 *) (data_02175b10 + 0x18);
    sp0.vt = data_02174a7c;
    func_020bde78(&sp0);
    func_020bde88(&sp0, t5);
    buf = func_020bf270(0x6620);
    func_020bdfb8(&sp0, a0 * 0x6620, 0);
    func_020bdfa4(&sp0, 0x6620, buf);
    func_02139098(buf, 0x6620);
    func_020bf45c(buf + 0x600, a1 << 5, 0x20, a2);
    if (a2 != 0) {
        func_0213720c(buf, 0, 0x600);
        func_0213750c(buf + 0x620, 0, 0x6000);
    } else {
        func_0213726c(buf, 0, 0x600);
        func_0213756c(buf + 0x620, 0, 0x6000);
    }
    func_020bf288(buf);
    sp0.vt = data_02174a7c;
    func_020bdf00(&sp0);
}

#include "m2c.h"
typedef struct {
    void *vt;
    u8 rest[0x48];
} F;
extern void func_020c8d54(F *);
extern void func_020c8d64(F *, s32);
extern void func_020c8ddc(F *);
extern void func_020c8e80(F *, s32, s32);
extern void func_020c8e94(F *, s32, s32);
extern s32 func_020ca14c(s32);
extern void func_020ca164(s32);
extern void func_020ca338(s32, s32, s32, s32);
extern void func_02141834(s32, s32, s32);
extern void func_02141894(s32, s32, s32);
extern void func_02141b34(s32, s32, s32);
extern void func_02141b94(s32, s32, s32);
extern void func_021436e0(s32, s32);
extern char data_0217f4ac[];
extern u8 data_02180408[];
void func_0200e33c(s32 a0, s32 a1, s32 a2) {
    F sp0;
    s32 t5;
    s32 buf;
    t5     = *(s32 *) (data_02180408 + 0x18);
    sp0.vt = data_0217f4ac;
    func_020c8d54(&sp0);
    func_020c8d64(&sp0, t5);
    buf = func_020ca14c(0x6620);
    func_020c8e94(&sp0, a0 * 0x6620, 0);
    func_020c8e80(&sp0, 0x6620, buf);
    func_021436e0(buf, 0x6620);
    func_020ca338(buf + 0x600, a1 << 5, 0x20, a2);
    if (a2 != 0) {
        func_02141834(buf, 0, 0x600);
        func_02141b34(buf + 0x620, 0, 0x6000);
    } else {
        func_02141894(buf, 0, 0x600);
        func_02141b94(buf + 0x620, 0, 0x6000);
    }
    func_020ca164(buf);
    sp0.vt = data_0217f4ac;
    func_020c8ddc(&sp0);
}

#include "m2c.h"
typedef struct {
    void *vt;
    u8 rest[0x48];
} F;
extern void func_020b09e4(F *);
extern void func_020b09f4(F *, s32);
extern void func_020b0a6c(F *);
extern void func_020b0b10(F *, s32, s32);
extern void func_020b0b24(F *, s32, s32);
extern s32 func_020b1dd4(s32);
extern void func_020b1dec(s32);
extern void func_020b1fc0(s32, s32, s32, s32);
extern void func_0212adec(s32, s32, s32);
extern void func_0212ae4c(s32, s32, s32);
extern void func_0212b0ec(s32, s32, s32);
extern void func_0212b14c(s32, s32, s32);
extern void func_0212cb88(s32, s32);
extern char data_02169800[];
extern u8 data_0216a2e4[];
void func_0200d504(s32 a0, s32 a1, s32 a2) {
    F sp0;
    s32 t5;
    s32 buf;
    t5     = *(s32 *) (data_0216a2e4 + 0x18);
    sp0.vt = data_02169800;
    func_020b09e4(&sp0);
    func_020b09f4(&sp0, t5);
    buf = func_020b1dd4(0x6620);
    func_020b0b24(&sp0, a0 * 0x6620, 0);
    func_020b0b10(&sp0, 0x6620, buf);
    func_0212cb88(buf, 0x6620);
    func_020b1fc0(buf + 0x600, a1 << 5, 0x20, a2);
    if (a2 != 0) {
        func_0212adec(buf, 0, 0x600);
        func_0212b0ec(buf + 0x620, 0, 0x6000);
    } else {
        func_0212ae4c(buf, 0, 0x600);
        func_0212b14c(buf + 0x620, 0, 0x6000);
    }
    func_020b1dec(buf);
    sp0.vt = data_02169800;
    func_020b0a6c(&sp0);
}

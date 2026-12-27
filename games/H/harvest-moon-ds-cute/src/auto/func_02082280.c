/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    void *vt;
    u8 body[0x48];
} F;
extern u8 data_02169800[];
extern u8 data_02174b9c[];
extern s32 data_02144758[];
extern u8 data_022caeb8[];
extern u8 data_022cb2b8[];
void func_020b09e4(F *);
void func_020b09f4(F *, void *);
void func_020b0b10(F *, s32, void *);
void func_020b0b24(F *, s32, s32);
void func_020b0a6c(F *);
void func_0212cb88(void *, s32);
void func_0212ac90(void *, s32, s32);
void func_0212ace4(void *, s32, s32);
void func_0212adec(void *, s32, s32);
void func_0212af6c(void *, s32, s32);
void *func_0212aa90(void);
void func_020897ec(void *, s32);
void func_02082280(u8 *self) {
    F f;
    func_0212cb88(data_022caeb8, 0x400);
    func_0212ac90(data_022caeb8, 0, 0x400);
    func_0212cb88(data_022cb2b8, 0x400);
    func_0212ace4(data_022cb2b8, 0, 0x400);
    if (*(u8 *) (self + 0x1d88) == 1) {
        *(u16 *) 0x04000052 = 0x808;
    }
    *(u32 *) 0x04000010 = 0x1FF0000 & (*(s16 *) (self + 0x1d8a) << 16);
    func_0212cb88(self + 0x1dbe, 0x1000);
    func_0212adec(self + 0x1dbe, 0, 0x1000);
    func_0212cb88(self + 0x2dbe, 0x600);
    func_0212af6c(self + 0x2dbe, 0, 0x600);
    if (*(s16 *) (self + 0x1d8a) != 0x40) {
        return;
    }
    {
        u8 *name = data_02174b9c;
        f.vt     = data_02169800;
        func_020b09e4(&f);
        func_020b09f4(&f, name);
    }
    func_020b0b24(&f, data_02144758[0x50 / 4], 0);
    func_020b0b10(&f, data_02144758[0x54 / 4], func_0212aa90());
    func_020897ec(self + 0x2dbe, 5);
    f.vt = data_02169800;
    func_020b0a6c(&f);
}

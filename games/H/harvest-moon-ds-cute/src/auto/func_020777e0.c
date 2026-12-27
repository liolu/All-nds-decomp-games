/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern char data_02169800[];
extern char data_02174a70[];
extern const u8 data_02145888[];
extern s32 data_022cbd38;
typedef struct {
    void *vt;
    u8 pad[0x48];
} F;
void func_021194d8(void *, s32, s32, s32, s32);
void func_020b09e4(void *);
void func_020b09f4(void *, void *);
void func_020b0b24(void *, s32, s32);
void func_020b0b10(void *, s32, void *);
void func_020b0a6c(void *);
s32 func_020b322c(s32);
u16 func_02093994(s32);
void func_0212d904(s32, void *, s32);
void func_020897ec(void *, s32);
void *func_0212aae0(void);
void func_0212d958(void *, void *, s32);
void func_0208a000(void *);
void *func_020b1dd4(s32);
void *func_0208a030(void *);
void *func_0208a290(void *);
void func_0208a344(void *);
typedef struct {
    u16 x, y;
} P;
static inline void setPos(P *p, u16 x, u16 y) {
    p->x = x;
    p->y = y;
}
void func_020777e0(u8 *self, s32 a1, s32 a2) {
    F f;
    char *name;
    u8 idx;
    void *p;
    *(s32 *) (self + 0x93d0) = a2;
    *(u16 *) (self + 0x93d4) = a1;
    *(u8 *) (self + 0x93d7)  = 0;
    func_021194d8(&data_022cbd38, 0x20, 0x20, 0x20, 0x20);
    *(s32 *) (self + 0x15f0) = 0xf000;
    *(s32 *) (self + 0x15f4) = 0xaf00;
    *(u16 *) (self + 0x1602) = 0xf8;
    *(u16 *) (self + 0x1604) = 0x41f8;
    *(u16 *) (self + 0x1606) = 0x71de;
    *(u8 *) (self + 0x15fe)  = 1;
    *(s32 *) (self + 0x15d8) = -0x2000;
    *(s32 *) (self + 0x15dc) = 0;
    *(u16 *) (self + 0x15ea) = 0x40f8;
    *(u16 *) (self + 0x15ec) = 0x81f8;
    *(u16 *) (self + 0x15ee) = 0x9098;
    *(u8 *) (self + 0x15e6)  = 1;
    name                     = data_02174a70;
    f.vt                     = data_02169800;
    func_020b09e4(&f);
    func_020b09f4(&f, name);
    func_020b0b24(&f, 0x1639b0, 0);
    func_020b0b10(&f, 0x74, self + 0x1608);
    *(u16 *) (self + 0x1a08) = 0;
    *(u16 *) (self + 0x1d84) = 0;
    *(u8 *) (self + 0x1d88)  = 0;
    *(u16 *) (self + 0x1d8a) = 0;
    *(s32 *) (self + 0x1d8c) = 0;
    *(s32 *) (self + 0x1d90) = 0;
    *(s32 *) (self + 0x1d94) = 0;
    *(u16 *) (self + 0x1d98) = 0;
    *(u16 *) (self + 0x1d9a) = 0;
    *(u16 *) (self + 0x1d9c) = 0;
    *(u16 *) (self + 0x1d9e) = 0;
    *(u16 *) (self + 0x1da0) = 0xf0;
    *(u16 *) (self + 0x1da2) = 0xaf;
    *(u16 *) (self + 0x1da4) = 0xf0;
    *(u16 *) (self + 0x1da6) = 0xaf;
    *(u8 *) (self + 0x1da8)  = 0;
    *(u16 *) (self + 0x1daa) = 0xf0;
    *(u16 *) (self + 0x1dac) = 0xaf;
    idx                      = (func_020b322c(3) << 1) + (a1 << 3);
    *(u16 *) (self + 0x1db4) = data_02145888[idx];
    *(u16 *) (self + 0x1db6) = data_02145888[idx + 1];
    *(u16 *) (self + 0x1db8) = *(u16 *) (self + 0x1db4);
    *(u16 *) (self + 0x1dba) = *(u16 *) (self + 0x1db6);
    *(u8 *) (self + 0x1dae)  = 0;
    *(u8 *) (self + 0x1daf)  = 0;
    *(s32 *) (self + 0x1db0) = 0;
    *(u8 *) (self + 0x93c0)  = 0;
    *(u8 *) (self + 0x93cc)  = 0;
    *(u8 *) (self + 0x93d6)  = 0;
    *(u16 *) (self + 0x1dbc) = func_02093994(0xfb);
    func_0212d904(0x801f, self + 0x1dbe, 0x1000);
    func_020897ec(self + 0x2dbe, 0xc);
    func_0212d958(func_0212aae0(), self + 0x33c0, 0x6000);
    if (*(s16 *) (self + 0x93d4) == 0x11) {
        func_0208a000(self + 0x33c0);
    }
    p = func_020b1dd4(0x1ad8);
    if (p != 0) {
        p = func_0208a030(p);
    }
    *(void **) (self + 0x93c4) = p;
    p                          = func_020b1dd4(0x1ad8);
    if (p != 0) {
        p = func_0208a290(p);
    }
    *(void **) (self + 0x93c8) = p;
    func_0208a344(p);
    f.vt = data_02169800;
    func_020b0a6c(&f);
}

/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern char data_0217f4ac[];
extern char data_021939e0[];
extern const u8 data_0215d1e4[];
extern s32 data_022c7b4c;
typedef struct {
    void *vt;
    u8 pad[0x48];
} F;
void func_0213067c(void *, s32, s32, s32, s32);
void func_020c8d54(void *);
void func_020c8d64(void *, void *);
void func_020c8e94(void *, s32, s32);
void func_020c8e80(void *, s32, void *);
void func_020c8ddc(void *);
s32 func_020cb5a4(s32);
u16 func_020abe3c(s32);
void func_02144424(s32, void *, s32);
void func_020a1ce0(void *, s32);
void *func_02141528(void);
void func_02144478(void *, void *, s32);
void func_020a24f4(void *);
void *func_020ca14c(s32);
void *func_020a2524(void *);
void *func_020a2784(void *);
void func_020a2838(void *);
typedef struct {
    u16 x, y;
} P;
static inline void setPos(P *p, u16 x, u16 y) {
    p->x = x;
    p->y = y;
}
void func_0208fc34(u8 *self, s32 a1, s32 a2) {
    F f;
    char *name;
    u8 idx;
    void *p;
    *(s32 *) (self + 0x93d0) = a2;
    *(u16 *) (self + 0x93d4) = a1;
    *(u8 *) (self + 0x93d7)  = 0;
    func_0213067c(&data_022c7b4c, 0x20, 0x20, 0x20, 0x20);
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
    name                     = data_021939e0;
    f.vt                     = data_0217f4ac;
    func_020c8d54(&f);
    func_020c8d64(&f, name);
    func_020c8e94(&f, 0x18b9b0, 0);
    func_020c8e80(&f, 0x74, self + 0x1608);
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
    idx                      = (func_020cb5a4(3) << 1) + (a1 << 3);
    *(u16 *) (self + 0x1db4) = data_0215d1e4[idx];
    *(u16 *) (self + 0x1db6) = data_0215d1e4[idx + 1];
    *(u16 *) (self + 0x1db8) = *(u16 *) (self + 0x1db4);
    *(u16 *) (self + 0x1dba) = *(u16 *) (self + 0x1db6);
    *(u8 *) (self + 0x1dae)  = 0;
    *(u8 *) (self + 0x1daf)  = 0;
    *(s32 *) (self + 0x1db0) = 0;
    *(u8 *) (self + 0x93c0)  = 0;
    *(u8 *) (self + 0x93cc)  = 0;
    *(u8 *) (self + 0x93d6)  = 0;
    *(u16 *) (self + 0x1dbc) = func_020abe3c(0xbb);
    func_02144424(0x801f, self + 0x1dbe, 0x1000);
    func_020a1ce0(self + 0x2dbe, 0xc);
    func_02144478(func_02141528(), self + 0x33c0, 0x6000);
    if (*(s16 *) (self + 0x93d4) == 0x11) {
        func_020a24f4(self + 0x33c0);
    }
    p = func_020ca14c(0x1ad8);
    if (p != 0) {
        p = func_020a2524(p);
    }
    *(void **) (self + 0x93c4) = p;
    p                          = func_020ca14c(0x1ad8);
    if (p != 0) {
        p = func_020a2784(p);
    }
    *(void **) (self + 0x93c8) = p;
    func_020a2838(p);
    f.vt = data_0217f4ac;
    func_020c8ddc(&f);
}

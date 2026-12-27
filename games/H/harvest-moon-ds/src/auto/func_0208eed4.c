/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern char data_0217c70c[];
extern char data_02190d8c[];
extern const u8 data_0215a434[];
extern s32 data_022c4ccc;
typedef struct {
    void *vt;
    u8 pad[0x48];
} F;
void func_0212d724(void *, s32, s32, s32, s32);
void func_020c7724(void *);
void func_020c7734(void *, void *);
void func_020c7864(void *, s32, s32);
void func_020c7850(void *, s32, void *);
void func_020c77ac(void *);
s32 func_020c9f74(s32);
u16 func_020ab0ac(s32);
void func_021416cc(s32, void *, s32);
void func_020a0f50(void *, s32);
void *func_0213e7d0(void);
void func_02141720(void *, void *, s32);
void func_020a1764(void *);
void *func_020c8b1c(s32);
void *func_020a1794(void *);
void *func_020a19f4(void *);
void func_020a1aa8(void *);
typedef struct {
    u16 x, y;
} P;
static inline void setPos(P *p, u16 x, u16 y) {
    p->x = x;
    p->y = y;
}
void func_0208eed4(u8 *self, s32 a1, s32 a2) {
    F f;
    char *name;
    u8 idx;
    void *p;
    *(s32 *) (self + 0x93d0) = a2;
    *(u16 *) (self + 0x93d4) = a1;
    *(u8 *) (self + 0x93d7)  = 0;
    func_0212d724(&data_022c4ccc, 0x20, 0x20, 0x20, 0x20);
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
    name                     = data_02190d8c;
    f.vt                     = data_0217c70c;
    func_020c7724(&f);
    func_020c7734(&f, name);
    func_020c7864(&f, 0x18b9b0, 0);
    func_020c7850(&f, 0x74, self + 0x1608);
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
    idx                      = (func_020c9f74(3) << 1) + (a1 << 3);
    *(u16 *) (self + 0x1db4) = data_0215a434[idx];
    *(u16 *) (self + 0x1db6) = data_0215a434[idx + 1];
    *(u16 *) (self + 0x1db8) = *(u16 *) (self + 0x1db4);
    *(u16 *) (self + 0x1dba) = *(u16 *) (self + 0x1db6);
    *(u8 *) (self + 0x1dae)  = 0;
    *(u8 *) (self + 0x1daf)  = 0;
    *(s32 *) (self + 0x1db0) = 0;
    *(u8 *) (self + 0x93c0)  = 0;
    *(u8 *) (self + 0x93cc)  = 0;
    *(u8 *) (self + 0x93d6)  = 0;
    *(u16 *) (self + 0x1dbc) = func_020ab0ac(0xbb);
    func_021416cc(0x801f, self + 0x1dbe, 0x1000);
    func_020a0f50(self + 0x2dbe, 0xc);
    func_02141720(func_0213e7d0(), self + 0x33c0, 0x6000);
    if (*(s16 *) (self + 0x93d4) == 0x11) {
        func_020a1764(self + 0x33c0);
    }
    p = func_020c8b1c(0x1ad8);
    if (p != 0) {
        p = func_020a1794(p);
    }
    *(void **) (self + 0x93c4) = p;
    p                          = func_020c8b1c(0x1ad8);
    if (p != 0) {
        p = func_020a19f4(p);
    }
    *(void **) (self + 0x93c8) = p;
    func_020a1aa8(p);
    f.vt = data_0217c70c;
    func_020c77ac(&f);
}

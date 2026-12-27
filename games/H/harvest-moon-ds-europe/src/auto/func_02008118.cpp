/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "m2c.h"
typedef struct {
    s32 v[4];
} R;
typedef struct {
    s32 a;
    R r;
} S5;
typedef struct {
    u16 id;
    u16 pad;
} Id;
typedef struct {
    u8 pad0[0x1E00];
    Id ids[0x78];
    u16 count;
} A;
typedef struct {
    u8 pad0[0x3B1C];
    s32 out[0x78];
} B;
class V {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual u8 *at(s32);
};
extern "C" {
extern u32 data_021795ac;
extern s8 data_021751f4[];
extern S5 data_021795c8;
extern S5 data_021795b4;
extern u8 *data_021c8c5c;
extern s8 data_0217ccf0[], data_0217cd0c[], data_0217cd28[], data_0217cd44[], data_0217cd60[], data_0217cd7c[],
    data_0217cd98[], data_0217cdb4[], data_0217cdd0[], data_0217cdec[], data_0217ce08[], data_0217ce24[], data_0217ce40[],
    data_0217ce5c[], data_0217ce78[];
typedef struct {
    u8 pad0[0x248C];
    Id ids[0x78];
} A2;
typedef struct {
    u8 pad0[0x5F8C];
    s32 out[0x78];
} B2;
void func_02026678(u8 *, s32, s32);
s32 func_020267f8(u8 *, s32);
void func_0202339c(s32, u8 *);
void func_020084fc(u8 *, u8 *);
void func_020086d8(u8 *, s32);
void func_0202e4ec(u8 *, s32, s32, s32, s32, s32);
void func_0202e6f4(u8 *, s32);
void func_0202e87c(u8 *, u8 *, s32);
void func_0202edc0(u8 *, s32, s32);
void func_0202d5c8(u8 *, s32);
void func_0202d60c(u8 *, u16);
void func_0202d620(u8 *, u16);
void func_0202d634(u8 *);
void func_0202d68c(u8 *, u8 *, s32, s32, s8 *);
void func_0202d660(u8 *);
void func_0202cbd0(u8 *, s32, s32, s32, s32, s32);
void func_0202dc24(u8 *, s32, s32, s32, s32, s32);
void func_02008118(u8 *self) {
    s32 n;
    u32 t;
    switch (*(s32 *) (self + 4)) {
        case 0x6E:
            func_02026678(self + 0x3080, 1, *(s32 *) (self + 0x2484));
            func_0202339c(*(s32 *) (self + 0x3084), self + 0xA8 + 0x3000);
            break;
        case 0x6F:
        case 0x72: {
            s32 m = *(s32 *) (self + 0x2484);
            s32 kind;
            if (m < 0x77) {
                kind = 2;
            } else if (m < 0x108) {
                m -= 0x77;
                kind = 3;
            } else {
                m -= 0x108;
                kind = 4;
            }
            func_02026678(self + 0x3080, 0, kind);
            func_0202339c(func_020267f8(self + 0x3080, m), self + 0xA8 + 0x3000);
            break;
        }
        case 0x70:
        case 0x73:
            func_0202339c(func_020267f8(self + 0x3080, *(s32 *) (self + 0x2484)), self + 0xA8 + 0x3000);
            break;
    }
    func_020084fc(self, ((V *) (self + 0xA8 + 0x3000))->at(0));
    n = *(s32 *) (self + 0x6568) * 2 + 2;
    if (n <= 0x14) {
        n = 0x14;
    }
    func_0202e4ec(self + 0x26C + 0x2800, 4, 4, 0x1C, 0x14, n);
    func_0202e6f4(self + 0x26C + 0x2800, 1);
    {
        func_0202e87c(self + 0x26C + 0x2800, ((V *) (self + 0xDB0 + 0x1000))->at(0), 1);
    }
    func_0202edc0(self + 0x26C + 0x2800, 0x10, 0);
    t = data_021795ac >> 5;
    func_0202d60c(self + 0x44 + 0x3000, t);
    func_0202d620(self + 0x44 + 0x3000, t);
    func_0202d634(self + 0x44 + 0x3000);
    {
        S5 s;
        s.a                           = data_021795c8.a;
        s.r.v[0]                      = data_021795c8.r.v[0];
        s.r.v[1]                      = data_021795c8.r.v[1];
        s.r.v[2]                      = data_021795c8.r.v[2];
        s.r.v[3]                      = data_021795c8.r.v[3];
        *(s32 *) (self + 0x3060)      = s.a;
        *(R *) (self + 0x64 + 0x3000) = s.r;
    }
    func_0202d68c(self + 0x44 + 0x3000, self + 0x1A4 + 0x1C00, 5, 1, data_021751f4);
    func_0202d68c(self + 0x44 + 0x3000, self + 0x1A4 + 0x1C00, 5, 1, (s8 *) (self + 0x88 + 0x3000));
    func_0202d660(self + 0x44 + 0x3000);
    {
        S5 s;
        s.a                           = data_021795b4.a;
        s.r.v[0]                      = data_021795b4.r.v[0];
        s.r.v[1]                      = data_021795b4.r.v[1];
        s.r.v[2]                      = data_021795b4.r.v[2];
        s.r.v[3]                      = data_021795b4.r.v[3];
        *(s32 *) (self + 0x3060)      = s.a;
        *(R *) (self + 0x64 + 0x3000) = s.r;
    }
    *(u16 *) (self + 0x2A6A) = *(u16 *) (self + 0x3054);
    func_020086d8(self, 0);
    *(s32 *) (self + 0x2488) = -1;
}
}

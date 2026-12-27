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
extern S5 data_021795c8;
extern S5 data_021795b4;
extern u8 *data_021c0e20;
extern s8 data_02175050[], data_0217506c[], data_02175088[], data_021750a4[], data_021750c0[], data_021750dc[],
    data_021750f8[], data_02175114[], data_02175130[], data_0217514c[], data_02175168[], data_02175184[], data_021751a0[],
    data_021751bc[], data_021751d8[];
typedef struct {
    u8 pad0[0x248C];
    Id ids[0x78];
} A2;
typedef struct {
    u8 pad0[0x5F8C];
    s32 out[0x78];
} B2;
s32 func_020267f8(u8 *, s32);
void func_0202339c(s32, u8 *);
void func_020084fc(u8 *, u8 *);
void func_020086d8(u8 *, s32);
void func_0202e4ec(u8 *, s32, s32, s32, s32, s32);
void func_0202e6f4(u8 *, s32);
void func_0202e87c(u8 *, u8 *, s32);
void func_0202edc0(u8 *, s32, s32);
void func_0202ee10(u8 *, s32);
void func_0202d60c(u8 *, u16);
void func_0202d620(u8 *, u16);
void func_0202d634(u8 *);
void func_0202d68c(u8 *, u8 *, s32, s32, s8 *);
void func_0202d660(u8 *);
void func_0202e2a0(u8 *, s32, s32, s32, s32, s32);
void func_0202f45c(u8 *, s32, s32, s32, s32, s32);
void func_02007c60(u8 *self) {
    s32 i;
    s32 n;
    u32 t;
    s8 *p;
    switch (*(s32 *) (self + 4)) {
        case 0x6E:
        case 0x6F:
        case 0x72:
            for (i = 0; i < *(u16 *) (self + 0x2A68); i++) {
                ((B2 *) self)->out[i] = func_020267f8(self + 0x78 + 0x3000, ((A2 *) self)->ids[i].id);
            }
            break;
        case 0x70:
        case 0x73:
            func_0202339c(func_020267f8(self + 0x78 + 0x3000, 0), self + 0xA8 + 0x3000);
            func_020084fc(self, ((V *) (self + 0xA8 + 0x3000))->at(0));
            for (i = 0; i < *(u16 *) (self + 0x2A68); i++) {
                ((B2 *) self)->out[i] = ((B2 *) self)->out[((A2 *) self)->ids[i].id];
            }
            break;
    }
    *(s32 *) (self + 0x6568) = (*(u16 *) (self + 0x2A68));
    n                        = *(s32 *) (self + 0x6568) * 2 + 2;
    if (n <= 0x14) {
        n = 0x14;
    }
    func_0202e4ec(self + 0x26C + 0x2800, 4, 4, 0x1C, 0x14, n);
    func_0202e6f4(self + 0x26C + 0x2800, 1);
    {
        func_0202e87c(self + 0x26C + 0x2800, ((V *) (self + 0xDB0 + 0x1000))->at(0), 1);
    }
    func_0202edc0(self + 0x26C + 0x2800, 0x10, 0);
    func_0202ee10(self + 0x26C + 0x2800, *(s32 *) (self + 0x6570));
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
    switch (*(s32 *) (self + 4)) {
        case 0x6E:
            if (data_021c0e20[0x8e60] == 2) {
                p = data_02175050;
                break;
            }
            if (data_021c0e20[0x8e60] == 3) {
                p = data_0217506c;
                break;
            }
            if (data_021c0e20[0x8e60] == 4) {
                p = data_02175088;
                break;
            }
            if (data_021c0e20[0x8e60] == 5) {
                p = data_021750a4;
                break;
            }
            if (data_021c0e20[0x8e60] == 1) {
                p = data_021750c0;
                break;
            }
        case 0x6F:
        case 0x72:
            if (data_021c0e20[0x8e60] == 2) {
                p = data_021750dc;
                break;
            }
            if (data_021c0e20[0x8e60] == 3) {
                p = data_021750f8;
                break;
            }
            if (data_021c0e20[0x8e60] == 4) {
                p = data_02175114;
                break;
            }
            if (data_021c0e20[0x8e60] == 5) {
                p = data_02175130;
                break;
            }
            if (data_021c0e20[0x8e60] == 1) {
                p = data_0217514c;
                break;
            }
        case 0x70:
        case 0x73:
            if (data_021c0e20[0x8e60] == 2) {
                p = data_02175168;
                break;
            }
            if (data_021c0e20[0x8e60] == 3) {
                p = data_02175184;
                break;
            }
            if (data_021c0e20[0x8e60] == 4) {
                p = data_021751a0;
                break;
            }
            if (data_021c0e20[0x8e60] == 5) {
                p = data_021751bc;
                break;
            }
            if (data_021c0e20[0x8e60] == 1) {
                p = data_021751d8;
                break;
            }
    }
    func_0202d68c(self + 0x44 + 0x3000, self + 0x1A4 + 0x1C00, 5, 1, p);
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
    func_020086d8(self, (*(s32 *) (self + 0x6570) - 8) / 16);
    {
        s32 sel                  = *(s32 *) (self + 0x6574);
        *(s32 *) (self + 0x2488) = sel;
        if (*(s32 *) (self + 0x2488) != -1) {
            func_0202e2a0(self + 0x26C + 0x2800, 4, sel * 2 + 1, 0x1A, 2, 1);
            func_0202f45c(self + 0x26C + 0x2800, 4, *(s32 *) (self + 0x2488) * 2 + 1, 0x1A, 2, 1);
        }
    }
}
}

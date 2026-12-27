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
extern u32 data_02180f94;
extern S5 data_02180fc4;
extern S5 data_02180fb0;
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
s32 func_020251fc(u8 *, s32);
void func_02021df8(s32, u8 *);
void func_02008420(u8 *, u8 *);
void func_020085fc(u8 *, s32);
void func_0202ce1c(u8 *, s32, s32, s32, s32, s32);
void func_0202cf70(u8 *, s32);
void func_0202d034(u8 *, u8 *, s32);
void func_0202d578(u8 *, s32, s32);
void func_0202d5c8(u8 *, s32);
void func_0202bf3c(u8 *, u16);
void func_0202bf50(u8 *, u16);
void func_0202bf64(u8 *);
void func_0202bfbc(u8 *, u8 *, s32, s32, s8 *);
void func_0202bf90(u8 *);
void func_0202cbd0(u8 *, s32, s32, s32, s32, s32);
void func_0202dc24(u8 *, s32, s32, s32, s32, s32);
void func_02007b84(u8 *self) {
    s32 i;
    s32 n;
    u32 t;
    s8 *p;
    switch (*(s32 *) (self + 4)) {
        case 0x6E:
        case 0x6F:
        case 0x72:
            for (i = 0; i < *(u16 *) (self + 0x2A68); i++) {
                ((B2 *) self)->out[i] = func_020251fc(self + 0x78 + 0x3000, ((A2 *) self)->ids[i].id);
            }
            break;
        case 0x70:
        case 0x73:
            func_02021df8(func_020251fc(self + 0x78 + 0x3000, 0), self + 0xA8 + 0x3000);
            func_02008420(self, ((V *) (self + 0xA8 + 0x3000))->at(0));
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
    func_0202ce1c(self + 0x26C + 0x2800, 4, 4, 0x1C, 0x14, n);
    func_0202cf70(self + 0x26C + 0x2800, 1);
    {
        func_0202d034(self + 0x26C + 0x2800, ((V *) (self + 0xDB0 + 0x1000))->at(0), 1);
    }
    func_0202d578(self + 0x26C + 0x2800, 0x10, 0);
    func_0202d5c8(self + 0x26C + 0x2800, *(s32 *) (self + 0x6570));
    t = data_02180f94 >> 5;
    func_0202bf3c(self + 0x44 + 0x3000, t);
    func_0202bf50(self + 0x44 + 0x3000, t);
    func_0202bf64(self + 0x44 + 0x3000);
    {
        S5 s;
        s.a                           = data_02180fc4.a;
        s.r.v[0]                      = data_02180fc4.r.v[0];
        s.r.v[1]                      = data_02180fc4.r.v[1];
        s.r.v[2]                      = data_02180fc4.r.v[2];
        s.r.v[3]                      = data_02180fc4.r.v[3];
        *(s32 *) (self + 0x3060)      = s.a;
        *(R *) (self + 0x64 + 0x3000) = s.r;
    }
    switch (*(s32 *) (self + 4)) {
        case 0x6E:
            if (data_021c8c5c[0x8E5C] == 2) {
                p = data_0217ccf0;
                break;
            }
            if (data_021c8c5c[0x8E5C] == 3) {
                p = data_0217cd0c;
                break;
            }
            if (data_021c8c5c[0x8E5C] == 4) {
                p = data_0217cd28;
                break;
            }
            if (data_021c8c5c[0x8E5C] == 5) {
                p = data_0217cd44;
                break;
            }
            if (data_021c8c5c[0x8E5C] == 1) {
                p = data_0217cd60;
                break;
            }
        case 0x6F:
        case 0x72:
            if (data_021c8c5c[0x8E5C] == 2) {
                p = data_0217cd7c;
                break;
            }
            if (data_021c8c5c[0x8E5C] == 3) {
                p = data_0217cd98;
                break;
            }
            if (data_021c8c5c[0x8E5C] == 4) {
                p = data_0217cdb4;
                break;
            }
            if (data_021c8c5c[0x8E5C] == 5) {
                p = data_0217cdd0;
                break;
            }
            if (data_021c8c5c[0x8E5C] == 1) {
                p = data_0217cdec;
                break;
            }
        case 0x70:
        case 0x73:
            if (data_021c8c5c[0x8E5C] == 2) {
                p = data_0217ce08;
                break;
            }
            if (data_021c8c5c[0x8E5C] == 3) {
                p = data_0217ce24;
                break;
            }
            if (data_021c8c5c[0x8E5C] == 4) {
                p = data_0217ce40;
                break;
            }
            if (data_021c8c5c[0x8E5C] == 5) {
                p = data_0217ce5c;
                break;
            }
            if (data_021c8c5c[0x8E5C] == 1) {
                p = data_0217ce78;
                break;
            }
    }
    func_0202bfbc(self + 0x44 + 0x3000, self + 0x1A4 + 0x1C00, 5, 1, p);
    func_0202bf90(self + 0x44 + 0x3000);
    {
        S5 s;
        s.a                           = data_02180fb0.a;
        s.r.v[0]                      = data_02180fb0.r.v[0];
        s.r.v[1]                      = data_02180fb0.r.v[1];
        s.r.v[2]                      = data_02180fb0.r.v[2];
        s.r.v[3]                      = data_02180fb0.r.v[3];
        *(s32 *) (self + 0x3060)      = s.a;
        *(R *) (self + 0x64 + 0x3000) = s.r;
    }
    *(u16 *) (self + 0x2A6A) = *(u16 *) (self + 0x3054);
    func_020085fc(self, (*(s32 *) (self + 0x6570) - 8) / 16);
    {
        s32 sel                  = *(s32 *) (self + 0x6574);
        *(s32 *) (self + 0x2488) = sel;
        if (*(s32 *) (self + 0x2488) != -1) {
            func_0202cbd0(self + 0x26C + 0x2800, 4, sel * 2 + 1, 0x1A, 2, 1);
            func_0202dc24(self + 0x26C + 0x2800, 4, *(s32 *) (self + 0x2488) * 2 + 1, 0x1A, 2, 1);
        }
    }
}
}

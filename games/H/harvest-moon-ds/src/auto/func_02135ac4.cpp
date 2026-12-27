/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct VC {
    virtual void d0();
    virtual void v1();
};
extern "C" {
void func_02140988(void *, s32);
void func_0214129c(s32, void *, s32, s32);
void func_020c62fc(s32, s32, s32);
void func_020ee1f8(void);
u32 func_0213e4e8(void);
void func_021362a0(u8 *, s32, u32);
void func_0212ea20(u8 *, s32, s32);
s32 func_020c8b1c(s32);
void func_020c7aa4(s32, s32);
void func_020b6a50(s32, void *);
void func_02136480(u8 *);
s32 func_0213736c(u8 *);
void func_02137fdc(u8 *);
void func_0212d770(void *, void *, s32, s32);
void func_0212d790(void *, s32, s32);
void func_0212eb34(u8 *);
void func_0212eac0(u8 *);
void func_0212d7e8(void *, s32, u16, u8 *, s32);
void func_0212d930(void *);
void func_0212fab4(void);
extern u8 data_022c3f8c[];
extern u8 data_022c438c[];
extern u8 data_021c8cd0;
extern u16 data_021c8cd8;
extern u16 data_021c8cdc;
extern u8 data_0217759c[][4];
extern u8 data_021774a8[];
extern u8 *data_021c8c5c;
extern s32 data_021c8ccc;
extern VC *data_021c8c64;
extern u8 data_02194fcc[];
extern void (*data_022c3f74)(s32);
extern void (*data_022c3f7c)(s32);
extern u8 data_022c4ccc[];
}
struct Sel {
    u8 p[0x9C];
    s16 sel;
};
extern "C" void func_02135ac4(u8 *self) {
    s32 i;
    func_02140988(data_022c3f8c, 0x400);
    func_0214129c(3, data_022c3f8c, 0xC0, 0x400);
    func_02140988(data_022c438c, 0x400);
    func_0214129c(3, data_022c438c, 0xC0, 0x400);
    if (data_021c8cd0 & 8) {
        if (*(u16 *) (self + 0x3420) < 11 && *(u16 *) (self + 0x3420) > 3 && *(u16 *) (self + 0x3422) >= 1 &&
            *(u16 *) (self + 0x3422) < 11) {
            *(u16 *) (self + 0x3420) = 13;
            *(u16 *) (self + 0x3422) = 8;
            func_020c62fc(7, 1, 0);
            func_020c62fc(7, 1, 1);
            *(u16 *) (self + 0x3426) = 0;
            self[0x3425]             = 0;
            *(u16 *) (self + 0x342A) = 0;
            self[0x3429]             = 0;
            for (i = 0; i < 9; i++) {
                self[0x11F9 + i * 92] = 0;
            }
            func_020ee1f8();
            self[0x3468] = 1;
        }
        if (*(u16 *) (self + 0x3422) == 0) {
            if (*(s16 *) (self + 0x49C) < 0) {
                for (i = 0; i < 5; i++) {
                    if (data_021c8cdc > (data_0217759c[i])[0] && data_021c8cd8 > (data_0217759c[i])[1] &&
                        data_021c8cdc < (data_0217759c[i])[2] && data_021c8cd8 < (data_0217759c[i])[3]) {
                        *(s16 *) (self + 0x49C)     = i;
                        *(volatile u32 *) 0x4000000 = (*(volatile u32 *) 0x4000000 & ~0x1F00) | 0x1F00;
                        func_021362a0(self, i + 30, func_0213e4e8());
                    }
                }
            } else if (*(s16 *) (self + 0x49C) < 6) {
                if (data_021c8cdc > (data_021774a8 + 268)[0] && data_021c8cd8 > (data_021774a8 + 268)[1] &&
                    data_021c8cdc < (data_021774a8 + 268)[2] && data_021c8cd8 < (data_021774a8 + 268)[3]) {
                    *(volatile u32 *) 0x4000000 = (*(volatile u32 *) 0x4000000 & ~0x1F00) | 0x1B00;
                    *(s16 *) (self + 0x49C)     = -1;
                } else if (data_021c8cdc > (data_021774a8 + 264)[0] && data_021c8cd8 > (data_021774a8 + 264)[1] &&
                           data_021c8cdc < (data_021774a8 + 264)[2] && data_021c8cd8 < (data_021774a8 + 264)[3]) {
                    data_021c8c5c[0x8E5C]    = *(s16 *) (self + 0x49C) + 1;
                    ((s8 *) self)[0x3424]    = -1;
                    *(u16 *) (self + 0x3426) = 0;
                    self[0x3425]             = 0;
                    *(u16 *) (self + 0x3420) = 5;
                    func_0214129c(3, (void *) 0x6002000, 0, 0x1000);
                    func_0212ea20(self + 0x428, (data_021c8c5c[0x8E5C] - 1) * 2 + 2, 0);
                    func_0212ea20(self + 0x454, (data_021c8c5c[0x8E5C] - 1) * 2 + 3, 0);
                    if (data_021c8ccc == 0) {
                        s32 p = func_020c8b1c(8);
                        if (p != 0) {
                            func_020c7aa4(p, data_021c8c5c[0x8E5C]);
                        }
                    }
                    if (data_021c8c64 != 0) {
                        data_021c8c64->v1();
                    }
                    s32 r = func_020c8b1c(0x1C);
                    if (r != 0) {
                        func_020b6a50(r, data_02194fcc);
                    }
                }
            }
        }
    }
    func_02136480(self);
    if (func_0213736c(self) != 0) {
        return;
    }
    if (self[0x3468] == 0) {
        func_02137fdc(self);
    }
    data_022c3f74(0);
    func_0212d770(data_022c4ccc, data_022c3f8c, 0x80, 1);
    func_0212d790(data_022c4ccc, 0, 0);
    for (i = 0; i < 39; i++) {
        u8 *o = self + i * 92;
        if (o[0x1D79] != 0) {
            func_0212eb34(self + 0x1D30 + i * 92);
            if (o[0x1D47] == 0) {
                o[0x1D44] = 0;
                func_0212eac0(self + 0x1D30 + i * 92);
            }
            func_0212d7e8(data_022c4ccc, 3, *(u32 *) (o + 0x1D24) >> 8, self + 0x1D20 + i * 92, 0);
        }
    }
    func_0212d7e8(data_022c4ccc, 0, 0, self + 0x418, 0);
    func_0212d7e8(data_022c4ccc, 0, 0, self + 0x444, 0);
    func_0212d7e8(data_022c4ccc, 0, 0, self + 0x470, 0);
    for (i = 0; i < 64; i++) {
        u8 *p = self + 0x4B0 + i * 52;
        u8 *o = self + i * 52;
        func_0212eb34(p);
        if (o[0x4C7] == 0) {
            o[0x4C4] = 0;
            func_0212eac0(p);
        }
        func_0212d7e8(data_022c4ccc, 0, 0, self + 0x4A0 + i * 52, 0);
    }
    data_022c3f7c(0);
    func_0212d930(data_022c4ccc);
    func_0212d770(data_022c4ccc, data_022c438c, 0x80, 0);
    func_0212d790(data_022c4ccc, 0, 0);
    for (i = 0; i < 25; i++) {
        u8 *o = self + i * 92;
        if (o[0x11F9] != 0) {
            func_0212eb34(self + 0x11B0 + i * 92);
            if (o[0x11C7] == 0) {
                o[0x11C4] = 0;
                func_0212eac0(self + 0x11B0 + i * 92);
            }
            if (i == 24) {
                func_0212d7e8(data_022c4ccc, 0, *(u32 *) (o + 0x11A4) >> 8, self + 0x11A0 + i * 92, 0);
            } else {
                func_0212d7e8(data_022c4ccc, 3, *(u32 *) (o + 0x11A4) >> 8, self + 0x11A0 + i * 92, 0);
            }
            if (o[0x11F8] != 0) {
                func_0212d7e8(data_022c4ccc, 0, 0, self + 0x11CC + i * 92, 0);
            }
        }
    }
    func_0212d7e8(data_022c4ccc, 0, 0, self + 0x3B8, 0);
    func_0212d930(data_022c4ccc);
    func_0212fab4();
}

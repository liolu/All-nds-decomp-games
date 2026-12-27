#include "m2c.h"
extern "C" {
extern s32 data_0217cf20;
extern u8 *data_021c8c5c;
extern const char data_02183f30[], data_02183f34[], data_02183f44[], data_02183f50[], data_02183f5c[], data_02183f68[];
extern const char data_02183f74[], data_02183f88[], data_02183f9c[], data_02183fac[], data_02183fc0[], data_02183fd0[],
    data_02183fe4[], data_02183ff8[];
s32 func_02030040(void *self, s32 n);
void func_02030780(void *self, s32 off, s32 arg, const char *fmt, ...);
void func_02030070(void *self, s32 a, s32 b, s32 c, s32 d);
void func_02030bf0(void *self, s32 a, s32 b, s32 c, s32 d, u8 e, s32 f);
void func_020309c4(void *self);
s32 func_020334c4(void);
void func_02030c3c(void *self);
void func_0203086c(void *self);
u16 func_020b9e9c(void);
void func_020b9850(s32 *a, s32 b);
u16 func_020b9890(s32 *a);
s32 func_020c4084(s32 a);
}
struct Tm {
    s32 *vt;
    volatile u16 v;
    Tm(u16 x) {
        vt = &data_0217cf20;
        v  = x;
    }
};
extern "C" void func_02033060(u8 *self) {
    s32 date;
    func_020309c4(self);
    *(s32 *) (self + 0xa0f0) = 0;
    func_02030bf0(self, 0x38, 0x10, func_020334c4(), 1, 0, 0);
    func_02030780(self, 4, 1, data_02183f30, func_020c4084(3));
    func_020b9850(&date, 1);
    func_02030070(self, 8, 3, func_020b9890(&date), 0xffff);
    if (data_021c8c5c[0x8e5c] == 2) {
        func_02030780(self, 2, 6, data_02183f34);
    } else if (data_021c8c5c[0x8e5c] == 3) {
        func_02030780(self, 2, 6, data_02183f44);
    } else if (data_021c8c5c[0x8e5c] == 4) {
        func_02030780(self, 2, 6, data_02183f50);
    } else if (data_021c8c5c[0x8e5c] == 5) {
        func_02030780(self, 2, 6, data_02183f5c);
    } else if (data_021c8c5c[0x8e5c] == 1) {
        func_02030780(self, 2, 6, data_02183f68);
    }
    Tm t(func_020b9e9c());
    if (data_021c8c5c[0x8e5c] == 2) {
        u32 v = t.v;
        func_02030780(self, 2, 8, data_02183f74, func_02030040(self, v % 120 / 30), v % 30 + 1, v / 120 + 1);
    } else if (data_021c8c5c[0x8e5c] == 3) {
        u32 v = t.v;
        u32 season, year, day;
        year   = v / 120;
        season = v % 120 / 30;
        day    = v % 30;
        func_02030780(self, 2, 8, day + 1 >= 10 ? data_02183f88 : data_02183f9c, day + 1, func_02030040(self, season),
                      year + 1);
    } else if (data_021c8c5c[0x8e5c] == 4) {
        u32 v = t.v;
        u32 season, year, day;
        year   = v / 120;
        season = v % 120 / 30;
        day    = v % 30;
        func_02030780(self, 2, 8, day + 1 >= 10 ? data_02183fac : data_02183fc0, day + 1, func_02030040(self, season),
                      year + 1);
    } else if (data_021c8c5c[0x8e5c] == 5) {
        u32 v = t.v;
        u32 season, year, day;
        year   = v / 120;
        season = v % 120 / 30;
        day    = v % 30;
        func_02030780(self, 2, 8, day + 1 >= 10 ? data_02183fd0 : data_02183fe4, day + 1, func_02030040(self, season),
                      year + 1);
    } else if (data_021c8c5c[0x8e5c] == 1) {
        u32 v = t.v;
        func_02030780(self, 2, 8, data_02183ff8, func_02030040(self, v % 120 / 30), v % 30 + 1, v / 120 + 1);
    }
    func_02030c3c(self);
    func_0203086c(self);
}

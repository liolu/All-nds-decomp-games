#include "m2c.h"
struct O {
    void *vt;
    u8 p[6];
    u8 flag;
    u8 p2;
    s32 pad;
    s32 x;
    s32 y;
    u8 p3[5];
    u8 b1d;
};
extern "C" {
extern s8 data_0218c670[];
extern u8 *data_021c0e20;
extern u16 data_0215559c;
void func_020eaa60(void *, s32);
s16 *func_020ea090(void *);
void func_020ea1f8(void *, s32, s32);
void func_020ea1d4(void *, s32);
void func_020ea694(void *, s32);
void func_020ea5a0(void *, s32, s32);
void func_020ea0b0(void *);
void func_020ea69c(void *, s32);
void func_020ea6e8(void *, s32);
void *func_0211f818(u8 *self) {
    func_020eaa60(self, 0xAF);
    *(void **) self        = data_0218c670;
    *(u8 **) (self + 0x74) = data_021c0e20 + 0x61E8;
    s32 y                  = self[0xA] ? *(s32 *) (self + 0x14) >> 8 : func_020ea090(self)[1];
    s32 x                  = self[0xA] ? *(s32 *) (self + 0x10) >> 8 : func_020ea090(self)[0];
    func_020ea1f8(self, x, y);
    func_020ea1d4(self, 1);
    self[0x1D] = 2;
    func_020ea694(self, 3);
    func_020ea5a0(self, 0, 2);
    func_020ea0b0(self);
    func_020ea69c(self, data_0215559c & 0xFF);
    func_020ea6e8(self, 1);
    return self;
}
}

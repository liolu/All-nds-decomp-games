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
extern s8 data_02178754[];
extern u8 *data_021cf9ac;
extern u16 data_02148768;
void func_020dcf7c(void *, s32);
s16 *func_020dc5b4(void *);
void func_020dc71c(void *, s32, s32);
void func_020dc6f8(void *, s32);
void func_020dcbb8(void *, s32);
void func_020dcac4(void *, s32, s32);
void func_020dc5d4(void *);
void func_020dcbc0(void *, s32);
void func_020dcc0c(void *, s32);
void *func_02113b3c(u8 *self) {
    func_020dcf7c(self, 0xb0);
    *(void **) self        = data_02178754;
    *(u8 **) (self + 0x74) = data_021cf9ac + 0x6278;
    s32 y                  = self[0xA] ? *(s32 *) (self + 0x14) >> 8 : func_020dc5b4(self)[1];
    s32 x                  = self[0xA] ? *(s32 *) (self + 0x10) >> 8 : func_020dc5b4(self)[0];
    func_020dc71c(self, x, y);
    func_020dc6f8(self, 1);
    self[0x1D] = 2;
    func_020dcbb8(self, 3);
    func_020dcac4(self, 0, 2);
    func_020dc5d4(self);
    func_020dcbc0(self, data_02148768 & 0xFF);
    func_020dcc0c(self, 1);
    return self;
}
}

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
extern s8 data_02197774[];
extern u8 *data_021cba20;
extern u16 data_02160074;
void func_020f59e8(void *, s32);
s16 *func_020f5018(void *);
void func_020f5180(void *, s32, s32);
void func_020f515c(void *, s32);
void func_020f561c(void *, s32);
void func_020f5528(void *, s32, s32);
void func_020f5038(void *);
void func_020f5624(void *, s32);
void func_020f5670(void *, s32);
void *func_0212a848(u8 *self) {
    func_020f59e8(self, 0xAF);
    *(void **) self        = data_02197774;
    *(u8 **) (self + 0x74) = data_021cba20 + 0x61E8;
    s32 y                  = self[0xA] ? *(s32 *) (self + 0x14) >> 8 : func_020f5018(self)[1];
    s32 x                  = self[0xA] ? *(s32 *) (self + 0x10) >> 8 : func_020f5018(self)[0];
    func_020f5180(self, x, y);
    func_020f515c(self, 1);
    self[0x1D] = 2;
    func_020f561c(self, 3);
    func_020f5528(self, 0, 2);
    func_020f5038(self);
    func_020f5624(self, data_02160074 & 0xFF);
    func_020f5670(self, 1);
    return self;
}
}

/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {

void func_02057bb4(void *arg0, s32 arg1);
void func_0200f468(void *arg0, void *arg1, s32 arg2);
void func_02058170(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_020597bc(void *arg0, s32 arg1);
void func_ov001_021c51b0(void *arg0, s32 arg1);
void func_02059510(void *arg0, s32 arg1, s32 arg2);
void func_ov001_021c51e4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_ov001_021c5224(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_02057e44(void *arg0, s32 arg1);
void func_02057e3c(void *arg0, s32 arg1);
void func_02057a64(void *arg0, s32 arg1);
void func_02057a00(void *arg0, s32 arg1);
void func_02057188(void *arg0);
void func_020583f8(void *arg0, void *arg1, s32 arg2);
void func_02058634(void *arg0, void *arg1, s32 arg2, s32 arg3);
void func_0205879c(void *arg0, void *arg1, s32 arg2);
void func_020587d0(void *arg0);
void func_ov001_021c95e4(void *arg0);

struct Obj {
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void vfunc();
    u8 pad004[0x2C];
    u8 a030[8];
    u8 pad038[0x15C];
    s32 f194;
    u8 pad198[0x18];
    s32 f1B0;
    u8 pad1B4[0x2C];
    s32 f1E0;
    u8 pad1E4[0x18];
    s32 f1FC;
    s32 f200;
    s32 f204;
    s32 f208;
    s32 f20C;
    s32 f210;
    s32 f214;
    s32 f218;
    s32 f21C;
    s32 f220;
    s32 f224;
    s32 f228;
    s32 f22C;
    s32 f230;
    s32 f234;
    s32 f238;
    s32 f23C;
    s32 f240;
    s32 f244;
    s32 f248;
    s32 f24C;
    s32 f250;
    s32 f254;
    u8 pad258[0x518];
    s32 f770;
    u8 pad774[0x10C];
    u8 a880[8];
    u8 a888[4];
    u8 pad88C[0x8];
    s32 f894;
    s32 f898;
    s32 f89C;
    u8 pad8A0[0x4];
    u16 f8A4;
};

static inline void SetResources(Obj *self, s32 owner, s32 id) {
    self->f194 = owner;
    self->f894 = self->f898 = self->f89C = 0;
    func_02058170(self, self->a030, owner, id + 2, id, id + 1, id + 3);
}

static inline void SetBodyRect(Obj *self, s32 x, s32 y, s32 w, s32 h) {
    func_ov001_021c51e4(self, x, y, w, h);
}

static inline void SetHitRect(Obj *self, s32 x, s32 y, s32 w, s32 h) {
    func_ov001_021c5224(self, x, y, w, h);
}

s32 func_ov001_021c93e8(Obj *self, s32 arg1, void *arg2) {
    self->f770 = 0;
    func_02057bb4(self, 1);
    func_0200f468(arg2, self->a880, 0x14);
    self->vfunc();
    SetResources(self, arg1, 0xC88);
    self->f8A4 = 0xC8B;
    func_020597bc(self, 4);
    func_ov001_021c51b0(self, 1);
    func_02059510(self, 0x60, 0x5A);
    SetBodyRect(self, -0x20000, -0x5A000, 0x60, 0x5A);
    SetHitRect(self, -0x14000, -0x5A000, 0x50, 0x5A);
    func_02057e44(self, 0x50000);
    func_02057e3c(self, 0x50000);
    func_02057a64(self, 0);
    func_02057a00(self, 3);
    func_02057188(self);
    self->f254 = 0;
    self->f1E0 = 0;
    self->f218 = 0;
    self->f214 = 0;
    self->f1FC = self->f200 = self->f204 = self->f208 = self->f20C = self->f210 = self->f214;
    self->f230 = self->f224 = self->f21C = 0;
    self->f22C = 0;
    self->f228 = 0;
    self->f220 = 0;
    self->f23C = 0;
    self->f240 = self->f244 = 0x1000;
    self->f238 = 0x1000;
    self->f234 = 0x1000;
    self->f250 = 0;
    self->f24C = 0;
    self->f248 = 0;
    self->f1B0 = 0;
    func_020583f8(self, self->a030, 1);
    func_02058634(self, self->a030, 1, 0);
    func_0205879c(self, self->a888, 0);
    func_020587d0(self);
    func_ov001_021c95e4(self);
    return 0;
}

}

#include "m2c.h"
struct Sub {
    s32 v;
};
struct Self {
    u8 p0[8];
    s32 f8;
    u8 p1[0x1e58 - 0xc];
    Sub snd;
    u8 p2[0x1e74 - 0x1e5c];
    s32 state;
    u8 p3[0x1e82 - 0x1e78];
    u16 f1e82;
    u16 f1e84;
    u16 f1e86;
};
struct G {
    u8 p0[0xf4];
    u16 f4;
    u16 f6;
};
extern "C" {
extern s8 data_0214d404[];
extern s8 data_02174b3c[];
s32 func_020022e8(s32, void *);
void func_02052c04(Self *, s32);
void func_02052c84(Self *, s32);
void func_02052d50(Self *, s32, s32);
s32 func_020536cc(void);
s32 func_020a876c(void);
void func_020b026c(void);
void func_020b02e4(void *);
s32 func_020bbee4(s32);
void func_020bbf14(s32);
void func_020bbf44(s32);
s32 func_020bddb0(s32);
void func_02126998(Sub *, s32, s32);
}
struct Msg {
    s8 *p;
    s32 n;
    s8 rest[32];
    Msg(s32 q) {
        p = data_02174b3c;
        n = q;
    }
};
extern "C" s32 func_020527a4(Self *self) {
    if (func_020536cc() != 0) {
        return 0;
    }
    if (func_020bddb0(0) != 0) {
        return 0;
    }
    switch (self->state) {
        case 0:
            func_02052c04(self, 0);
            self->state++;
            return 0;
        case 1:
            if (func_020bbee4(0xA) != 0) {
                func_02052c04(self, 1);
                self->state = 8;
            } else {
                func_02126998(&self->snd, 2, 0);
                func_02052c04(self, 2);
                self->state++;
            }
            return 0;
        case 2:
            func_020bbf14(0xA);
            func_02052c04(self, (self->f1e84 * 4) + 3);
            self->state++;
            return 0;
        case 3:
            func_02052c84(self, (self->f1e84 * 4) + 3);
            self->state++;
            return 0;
        case 4: {
            s32 h = self->f8;
            Msg m(2);
            if (self->f1e86 != func_020022e8(h, &m)) {
                func_02126998(&self->snd, 0, 0);
                func_02052d50(self, 0, self->f1e82);
                func_02052c04(self, 0x8F);
                self->state = 8;
            } else {
                func_02126998(&self->snd, 1, 0);
                func_02052c04(self, 0x90);
                self->state++;
            }
            return 0;
        }
        case 5:
            if (self->f1e82 > 1) {
                func_020bbf14(self->f1e84 + 0xB);
                func_02126998(&self->snd, 1, 0);
                func_02052d50(self, 0, self->f1e82 - 1);
                func_02052c04(self, 0x94);
                self->state = 8;
            } else {
                for (s32 i = 0; i < 0x23; i++) {
                    func_020bbf44(i + 0xB);
                }
                func_02126998(&self->snd, 1, 0);
                func_02052c04(self, 0x91);
                self->state++;
            }
            return 0;
        case 6:
            func_020b026c();
            if (func_020a876c() == 0) {
                func_02126998(&self->snd, 2, 0);
                func_02052c04(self, 0x92);
            } else {
                u16 v[2];
                v[1] = ((G *) data_0214d404)->f6;
                v[0] = ((G *) data_0214d404)->f4;
                func_020b02e4(v);
            }
            self->state++;
            return 0;
        case 7:
            func_02126998(&self->snd, 1, 0);
            func_02052c04(self, 0x93);
            self->state = 8;
            return 0;
        case 8:
            break;
    }
    return 0;
}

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
extern s8 data_02140790[];
extern s8 data_02169ba0[];
s32 func_02002518(s32, void *);
void func_02040d7c(Self *, s32);
void func_02040dfc(Self *, s32);
void func_02040ec8(Self *, s32, s32);
s32 func_02041824(void);
s32 func_0209b694(void);
void func_020a34bc(void);
void func_020a3534(void *);
s32 func_020ae82c(s32);
void func_020ae85c(s32);
void func_020ae88c(s32);
s32 func_020b08d8(s32);
void func_0211b0b4(Sub *, s32, s32);
}
struct Msg {
    s8 *p;
    s32 n;
    s8 rest[32];
    Msg(s32 q) {
        p = data_02169ba0;
        n = q;
    }
};
extern "C" s32 func_0204091c(Self *self) {
    if (func_02041824() != 0) {
        return 0;
    }
    if (func_020b08d8(0) != 0) {
        return 0;
    }
    switch (self->state) {
        case 0:
            func_02040d7c(self, 0);
            self->state++;
            return 0;
        case 1:
            if (func_020ae82c(0xA) != 0) {
                func_02040d7c(self, 1);
                self->state = 8;
            } else {
                func_0211b0b4(&self->snd, 2, 0);
                func_02040d7c(self, 2);
                self->state++;
            }
            return 0;
        case 2:
            func_020ae85c(0xA);
            func_02040d7c(self, (self->f1e84 * 4) + 3);
            self->state++;
            return 0;
        case 3:
            func_02040dfc(self, (self->f1e84 * 4) + 3);
            self->state++;
            return 0;
        case 4: {
            s32 h = self->f8;
            Msg m(2);
            if (self->f1e86 != func_02002518(h, &m)) {
                func_0211b0b4(&self->snd, 0, 0);
                func_02040ec8(self, 0, self->f1e82);
                func_02040d7c(self, 0x8F);
                self->state = 8;
            } else {
                func_0211b0b4(&self->snd, 1, 0);
                func_02040d7c(self, 0x90);
                self->state++;
            }
            return 0;
        }
        case 5:
            if (self->f1e82 > 1) {
                func_020ae85c(self->f1e84 + 0xB);
                func_0211b0b4(&self->snd, 1, 0);
                func_02040ec8(self, 0, self->f1e82 - 1);
                func_02040d7c(self, 0x94);
                self->state = 8;
            } else {
                for (s32 i = 0; i < 0x23; i++) {
                    func_020ae88c(i + 0xB);
                }
                func_0211b0b4(&self->snd, 1, 0);
                func_02040d7c(self, 0x91);
                self->state++;
            }
            return 0;
        case 6:
            func_020a34bc();
            if (func_0209b694() == 0) {
                func_0211b0b4(&self->snd, 2, 0);
                func_02040d7c(self, 0x92);
            } else {
                u16 v[2];
                v[1] = ((G *) data_02140790)->f6;
                v[0] = ((G *) data_02140790)->f4;
                func_020a3534(v);
            }
            self->state++;
            return 0;
        case 7:
            func_0211b0b4(&self->snd, 1, 0);
            func_02040d7c(self, 0x93);
            self->state = 8;
            return 0;
        case 8:
            break;
    }
    return 0;
}

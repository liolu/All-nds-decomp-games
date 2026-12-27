/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
s32 func_020a0cec(s32);
s32 func_020a0f58(s32);
void func_020bb214(void *, void *);
void func_020bb060(void *, s32);
s32 func_02099090(void *);
s32 func_0209dde8(s32);
extern s32 data_021766c8[];
extern s8 data_0218aa30[];
}
struct Clock {
    s8 *vt;
    inline Clock() {
        vt = data_0218aa30;
    }
};
struct Self {
    s32 f4;
    virtual void v0();
    virtual void v1();
    virtual u32 now();
};
static inline u32 now(Self *s) {
    return s->now();
}
static inline u32 day(Self *s) {
    return (now(s) / 36000) % 30;
}
static inline u32 season(Self *s) {
    return (now(s) / 1080000) % 4;
}
extern "C" void func_020a170c(Self *self, s32 kind) {
    s32 id;
    *(s32 **) self = data_021766c8;
    self->f4       = -1;
    switch (kind) {
        case 2:
            if (!func_020a0cec(0xFF)) {
                return;
            }
            if (func_020a0cec(0x10A)) {
                return;
            }
            id = func_020a0f58(0x6C);
            break;
        case 3:
            if (!func_020a0cec(0xCA)) {
                return;
            }
            if (func_020a0cec(0xCB)) {
                return;
            }
            id = func_020a0f58(0x6D);
            break;
        case 4:
            if (!func_020a0cec(0xD0)) {
                return;
            }
            if (func_020a0cec(0xD1)) {
                return;
            }
            id = func_020a0f58(0x6E);
            break;
        case 7:
            if (!func_020a0cec(0xD7)) {
                return;
            }
            if (func_020a0cec(0xD8)) {
                return;
            }
            id = func_020a0f58(0x6F);
            break;
        case 0xE:
            if (!func_020a0cec(0xDD)) {
                return;
            }
            if (func_020a0cec(0xDF)) {
                return;
            }
            id = func_020a0f58(0x70);
            break;
        case 0x2D:
            if (!func_020a0cec(0x105)) {
                return;
            }
            if (func_020a0cec(0x106)) {
                return;
            }
            id = func_020a0f58(0x76);
            break;
        case 0x33:
            if (!func_020a0cec(0x10C)) {
                return;
            }
            if (func_020a0cec(0x10D)) {
                return;
            }
            id = func_020a0f58(0x77);
            break;
        case 0x32:
            if (!func_020a0cec(0x117)) {
                return;
            }
            if (func_020a0cec(0x118)) {
                return;
            }
            id = func_020a0f58(0x78);
            break;
        case 0x31:
            if (!func_020a0cec(0x11D)) {
                return;
            }
            if (func_020a0cec(0x11E)) {
                return;
            }
            id = func_020a0f58(0x79);
            break;
        default:
            return;
    }
    Clock c;
    func_020bb214(self, &c);
    func_020bb060(self, 7 - id);
    for (;;) {
        u8 d;
        for (;;) {
            if (func_02099090(self) == -1) {
                break;
            }
            func_020bb060(self, 1);
        }
        u32 dd = day(self);
        u32 ss = season(self);
        d      = ss * 30 + dd;
        if (d == 0x72) {
            func_020bb060(self, 1);
            continue;
        }
        if (d == func_0209dde8(kind)) {
            func_020bb060(self, 1);
            continue;
        }
        if (d != func_0209dde8(0)) {
            return;
        }
        func_020bb060(self, 1);
    }
}

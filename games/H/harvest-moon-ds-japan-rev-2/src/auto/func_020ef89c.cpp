/* compiler: 1.2/base */
#include "m2c.h"
struct O {
    u8 p0[1];
    u8 lvl;
    u8 p2;
    s8 sign;
    u8 p4;
    u8 kind;
    u8 roll;
    u8 p7;
    s16 timer;
};
static inline u8 roll() {
    return 0;
}
extern "C" {
extern void func_020a3ac4(u8, s32, s32);
extern s32 func_020c47bc(s32);
extern s32 func_020ef67c(O *);
extern u8 func_020ef640(O *);
extern u8 func_020ef4c4(O *);
extern u8 func_020f33d4(O *);
extern void func_020ef258(O *);
s32 func_020ef89c(O *o, s32 arg, u16 *out) {
    o->timer--;
    if (o->timer != 0) {
        return 0;
    }
    func_020ef258(o);
    if (func_020c47bc(arg) == 0) {
        return 0;
    }
    switch (func_020ef67c(o)) {
        case 2:
            o->kind = func_020ef640(o);
            if (o->kind == 0x3B) {
                return 0;
            }
            if (o->kind == 0x2D) {
                *out = 0x15;
            } else if (o->kind == 0x30) {
                *out = 0x18A;
            } else if (o->kind == 0x2E) {
                *out = 0x11;
            } else if (o->kind == 0x2F) {
                *out = 0x13;
            }
            func_020a3ac4(o->kind, 0, -1);
            break;
        case 3:
            o->kind = func_020ef4c4(o);
            if (o->kind == 0x3B) {
                return 0;
            }
            if (o->kind <= 0x2C) {
                o->roll = roll();
                if (o->roll <= 0x19) {
                    *out = 0x13F;
                } else if (o->roll <= 0x32) {
                    *out = 0x140;
                } else {
                    *out = 0x141;
                }
                func_020a3ac4(o->kind, 0, -1);
                break;
            }
            return 0;
        default:
            return 0;
    }
    return 1;
}
}

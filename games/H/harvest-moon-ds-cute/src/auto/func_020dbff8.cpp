#include "m2c.h"
struct O {
    u8 p0[1];
    u8 lvl;
    u8 p2;
    s8 sign;
    u8 p4;
    u8 kind;
    u8 roll;
};
extern "C" {
extern void func_02094e2c(u8, s32, s32);
extern s32 func_020b32a4(s32);
extern s32 func_020dc138(O *);
extern u8 func_020dc1ec(O *);
extern u8 func_020dc214(O *);
extern u8 func_020dc360(O *);
extern void func_020dc3a0(void);
s32 func_020dbff8(O *o, s32 arg, u16 *out) {
    func_020dc3a0();
    if (func_020b32a4(arg) == 0) {
        return 0;
    }
    switch (func_020dc138(o)) {
        case 2:
            o->kind = func_020dc1ec(o);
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
            func_02094e2c(o->kind, 0, -1);
            break;
        case 3:
            o->kind = func_020dc214(o);
            if (o->kind == 0x3B) {
                return 0;
            }
            if (o->kind <= 0x2C) {
                o->roll = func_020dc360(o);
                if (o->roll <= 0x19) {
                    *out = 0x13F;
                } else if (o->roll <= 0x32) {
                    *out = 0x140;
                } else {
                    *out = 0x141;
                }
                func_02094e2c(o->kind, 0, -1);
                break;
            }
            return 0;
        default:
            return 0;
    }
    return 1;
}
}

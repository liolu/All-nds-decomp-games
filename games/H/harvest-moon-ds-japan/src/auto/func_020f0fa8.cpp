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
extern void func_020a4dd0(u8, s32, s32);
extern s32 func_020c5abc(s32);
extern s32 func_020f0ee0(O *);
extern u8 func_020f0ea4(O *);
extern u8 func_020f0d28(O *);
extern u8 func_020f0cd4(O *);
extern void func_020f0abc(void);
s32 func_020f0fa8(O *o, s32 arg, u16 *out) {
    func_020f0abc();
    if (func_020c5abc(arg) == 0) {
        return 0;
    }
    switch (func_020f0ee0(o)) {
        case 2:
            o->kind = func_020f0ea4(o);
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
            func_020a4dd0(o->kind, 0, -1);
            break;
        case 3:
            o->kind = func_020f0d28(o);
            if (o->kind == 0x3B) {
                return 0;
            }
            if (o->kind <= 0x2C) {
                o->roll = func_020f0cd4(o);
                if (o->roll <= 0x19) {
                    *out = 0x13F;
                } else if (o->roll <= 0x32) {
                    *out = 0x140;
                } else {
                    *out = 0x141;
                }
                func_020a4dd0(o->kind, 0, -1);
                break;
            }
            return 0;
        default:
            return 0;
    }
    return 1;
}
}

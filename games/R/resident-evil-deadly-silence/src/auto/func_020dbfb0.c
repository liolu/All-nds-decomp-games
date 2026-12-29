#include "m2c.h"

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
    u8 unk_9a[0x2];
    s16 unk_9c;
} Obj;

s32 func_020dbfb0(Obj *arg0) {
    s16 t;
    s16 u;

    t = arg0->unk_98;
    if (t == 0) {
        return 0x10;
    }
    if (t == 2) {
        u = arg0->unk_9c;
        if (u == 2) {
            return 4;
        }
        if (u == 1) {
            return 8;
        }
        return 0x10;
    }
    if (t == 1) {
        if (arg0->unk_9c == 2) {
            return 4;
        }
        return 0x10;
    }
    return 0x10;
}

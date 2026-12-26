/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad[0x10A];
    u8 w;
    u8 h;
} Obj;
typedef struct {
    u8 pad[0xCC];
    Obj *obj;
} Self;
typedef struct {
    s32 x;
    s32 y;
} Pos;
s32 func_0204ee7c(void);

void func_ov002_020de9fc(Self *self, Pos *out, s32 mode) {
    Obj *o = self->obj;
    s16 w;
    s16 h;
    s16 x;
    s16 y;

    if (o == 0) {
        return;
    }
    w = o->w >> 1;
    h = o->h;
    if (w > 0x10) {
        w = 0x10;
    }
    x = (u8) ((u8) func_0204ee7c() % (u8) (w / 2));
    y = (u8) ((u8) func_0204ee7c() % (u8) (h / 8));
    if ((u8) ((u8) func_0204ee7c() % 2)) {
        x = -x;
    }
    if ((u8) ((u8) func_0204ee7c() % 2)) {
        y = -y;
    }
    if (mode == 0) {
        w += x;
        h += y;
        if ((u8) ((u8) func_0204ee7c() % 2)) {
            w = -w;
        }
    } else {
        h = h / 2;
    }
    out->x += w << 6;
    if (h > 0x38) {
        h = 0x38;
    }
    out->y += h << 7;
}

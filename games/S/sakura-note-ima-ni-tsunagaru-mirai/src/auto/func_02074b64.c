/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02074874();
void func_020749c8();
void func_0207490c();
void func_02074990();

typedef struct {
    u8 pad[0x38c];
    s32 selFrame;
    s32 frame;
    s32 type;
} Obj;

void func_02074b64(Obj *self, s32 side, s32 count, s32 selected, s32 type) {
    s32 base;
    s32 a;
    s32 b;
    s32 c;
    s32 x;
    s32 y;
    s32 i;

    self->type = type;
    if (type == 0) {
        self->selFrame = 6;
        self->frame = 10;
        base = 0x105A;
        a = 0x1059;
        b = side == 0 ? 0x1060 : 0x105B;
        c = 0x105C;
        x = 0x80;
        y = 0x60;
    } else if (type == -1) {
        self->selFrame = 6;
        self->frame = 10;
        base = 0x1061;
        a = 0x105F;
        b = side == 0 ? 0x1060 : 0x1062;
        c = 0x1063;
        x = 0x80;
        y = 0x60;
    } else {
        base = 0x1056;
        a = 0x1054;
        b = side == 0 ? 0x1055 : 0x1057;
        c = 0x1058;
        self->selFrame = 0;
        x = 0;
        y = 0;
        self->frame = 0;
    }
    for (i = 0; i < count; i++) {
        func_02074874(self, side, i + 10, base, a, b, c);
        func_020749c8(self, i + 10, 0, 0x4650);
        func_0207490c(self, i + 10, x, y);
        if (i == selected) {
            func_02074990(self, i + 10, self->selFrame + i);
        } else {
            func_02074990(self, i + 10, self->frame + i);
        }
    }
}

/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct Spr {
    s32 f0;
    s32 x;
    s32 y;
    s32 fc;
    u8 mode;
    u8 pad[0x1f];
};
struct Text {
    u8 pad0[0x804];
    u16 count;
    u16 pad806;
    s32 w;
    s32 h;
};
struct Slot {
    s32 n;
    u8 used;
    u8 pad5[3];
    Spr s0;
    Spr s1;
    Spr s2;
    Spr s3;
    Spr s4;
    Text text;
};
struct Res {
    u8 pad[0xc];
};
struct Obj {
    u8 pad[0x38cc];
    Res num;
    Res icon;
    Slot slot[1];
};
extern "C" {
void func_02017904(Spr *, Res *, s32);
void func_02017930(Spr *, Text *);
void func_0200151c(Text *, s32, s32, s32);
void func_020323d4(Obj *self, s32 a, s32 b, s32 idx, s32 kind, s32 n) {
    self->slot[idx].n    = n;
    self->slot[idx].used = 1;
    s32 line             = n % 0x260;
    a <<= 3;
    b <<= 3;
    func_02017904(&self->slot[idx].s0, &self->icon, kind);
    self->slot[idx].s0.x    = a << 8;
    self->slot[idx].s0.y    = b << 8;
    self->slot[idx].s0.mode = 3;
    s32 pos                 = idx * 0x3c + 0xc8;
    s32 k                   = idx;
    if (pos == self->slot[idx].text.count) {
        pos += 0x1e;
        k += 6;
    }
    Text *t = &self->slot[idx].text;
    func_0200151c(t, line, pos, k);
    s32 x = a + 0x18 + self->slot[idx].text.w;
    s32 y = b + 0x30 + self->slot[idx].text.h;
    func_02017930(&self->slot[idx].s1, t);
    self->slot[idx].s1.x    = x << 8;
    self->slot[idx].s1.y    = y << 8;
    self->slot[idx].s1.mode = 2;
    s32 num                 = line + 1;
    func_02017904(&self->slot[idx].s2, &self->num, num / 100);
    s32 y8                  = (b + 8) << 8;
    self->slot[idx].s2.x    = (a + 8) << 8;
    self->slot[idx].s2.y    = y8;
    self->slot[idx].s2.mode = 3;
    s32 two                 = num % 100;
    func_02017904(&self->slot[idx].s3, &self->num, two / 10);
    self->slot[idx].s3.x    = (a + 0x10) << 8;
    self->slot[idx].s3.y    = y8;
    self->slot[idx].s3.mode = 3;
    func_02017904(&self->slot[idx].s4, &self->num, two % 10);
    self->slot[idx].s4.x    = (a + 0x18) << 8;
    self->slot[idx].s4.y    = y8;
    self->slot[idx].s4.mode = 3;
}
}

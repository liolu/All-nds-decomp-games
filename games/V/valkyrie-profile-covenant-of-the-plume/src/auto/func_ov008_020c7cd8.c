/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Sub7 {
    u8 unk_00[0x810];
    s8 dirty;
} Sub7;

typedef struct G7 {
    u8 unk_00[0x34];
    u8 *f34;
    u8 unk_38[0x6C - 0x38];
    Sub7 *f6C;
} G7;

typedef struct Obj7 {
    u8 unk_00[0xF];
    s8 f0F;
    s8 f10;
    s8 f11;
    s8 f12;
} Obj7;

void func_ov008_020ccfd8(Sub7 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
void func_ov008_020cd054(Sub7 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, u8 *h, s32 i);
extern G7 *data_020bd660;

s32 func_ov008_020c7cd8(Obj7 *self, s32 flags) {
    s32 r1;
    s32 r2;
    Sub7 *sub;
    G7 **pg;
    r1 = r2 = 1;
    pg      = &data_020bd660;
    sub     = (*pg)->f6C;
    if (flags & 1) {
        func_ov008_020ccfd8(sub, 0, 0, 0x20, self->f0F, 0, 0);
        sub->dirty = r1 = 1;
        {
            Sub7 *s  = (*pg)->f6C;
            u8 *base = (*pg)->f34 + 0x824;
            self->f0F--;
            if (self->f0F < 0) {
                self->f0F = 0;
            } else {
                func_ov008_020cd054(s, 0, 0, 0, (self->f11 + 1) * 3 - self->f0F, 0x20, self->f0F, base, 0xFF);
                r1 = 0;
            }
        }
    }
    if (flags & 2) {
        func_ov008_020ccfd8(sub, 0, 0x18 - self->f10, 0x20, self->f10, 0, 0);
        sub->dirty = r2 = 1;
        {
            Sub7 *s  = (*pg)->f6C;
            u8 *base = (*pg)->f34 + 0x824;
            self->f10--;
            if (self->f10 < 0) {
                self->f10 = 0;
            } else {
                func_ov008_020cd054(s, 0, 0x18 - self->f10, 0, self->f12 * 3, 0x20, self->f10, base, 0xFF);
                r2 = 0;
            }
        }
    }
    if (r1 & r2) {
        return 1;
    }
    return 0;
}

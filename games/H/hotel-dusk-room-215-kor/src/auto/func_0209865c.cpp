#include "m2c.h"

struct Line {
    s16 x;
    s16 start;
    s16 unk_4[3];
    s16 end;
    s32 unk_C[2];
    f32 speed;
    const s8 *text;
    s16 unk_1C;
    s8 color;
};

struct Panel {
    virtual void d0();
    virtual void d1();
    virtual void open(s32 side, s32 first, s32 frames, s32 mode);

    s16 counts[14];
    u8 flags;
    Line *lines[2];
};

extern "C" {
void func_0208ad44(...);
s32 func_0208bb28(...);
s32 func_020d085c(...);
extern u8 data_02101f88[];

static inline s16 TextWidth(const s8 *const *text, bool latin) {
    s16 length;
    s16 i;
    s16 width;
    s16 size;

    length = func_020d085c(*text);
    width  = 0;
    i      = 0;
    if (latin) {
        for (; i < length; i += size) {
            if ((*text)[i] >= 'A' && (*text)[i] <= 'Z') {
                size = 1;
                width += 6;
            } else if ((*text)[i] >= 'a' && (*text)[i] <= 'z') {
                size = 1;
                width += 6;
            } else {
                width += func_0208bb28(data_02101f88, *text + i, &size);
            }
        }
    } else {
        for (; i < length; i += size) {
            width += func_0208bb28(data_02101f88, *text + i, &size);
        }
    }
    return width;
}

void func_0209865c(Panel *self, s32 side, s32 first, u32 frames, const s8 **texts, u8 flags) {
    if (side != 0) {
        side = 1;
    }
    self->open(side, first, frames, 3);
    if (self->flags != flags) {
        self->flags = flags;
    }
    Line *line  = self->lines[side];
    line->start = 0x100;
    line->end   = 0x100 + -first * 16;
    line->speed = (f32) (line->end - line->start) / (f32) frames;
    for (s16 i = 0; i < self->counts[side]; i++) {
        Line *entry    = &self->lines[side][i];
        const s8 *text = texts[i];
        if (text[0] == '%') {
            if (text[1] == 'c') {
                entry->color = text[2] - '0';
            }
            entry->text = texts[i] + 3;
        } else {
            entry->text = text;
        }
        entry->unk_1C = -1;
        entry->x      = (0xC0 - TextWidth(&entry->text, flags & 4)) >> 1;
    }
    func_0208ad44(data_02101f88, side);
}
}

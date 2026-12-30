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
    Line *lines[2];
};

extern "C" {
void func_0208b83c(...);
s32 func_0208c870(...);
s32 func_020d25b0(...);
extern u8 data_02105024[];

static inline s16 TextWidth(const s8 *const *text) {
    s16 length;
    s16 i;
    s16 width;
    length = func_020d25b0(*text);
    width  = 0;
    for (i = 0; i < length; i++) {
        width = width + func_0208c870(data_02105024, (*text)[i]);
    }
    return width;
}

void func_020987f4(Panel *self, s32 side, s32 first, u32 frames, const s8 **texts) {
    if (side != 0) {
        side = 1;
    }
    self->open(side, first, frames, 3);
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
        entry->x      = (0xC0 - TextWidth(&entry->text)) >> 1;
    }
    func_0208b83c(data_02105024, side);
}
}

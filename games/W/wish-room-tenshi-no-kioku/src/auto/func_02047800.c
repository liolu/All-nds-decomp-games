#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 right;
    s32 bottom;
} Rect;
typedef struct {
    u8 unk_000[0xC];
    s8 redraw;
    u8 unk_00D[0x31];
    s8 text[12][0x20];
    s16 state;
    s16 step;
    u8 unk_206[6];
    s16 kind;
    u8 unk_20E[6];
    s16 first;
    s16 count;
    s16 cursor;
    s16 direction;
    u8 unk_21C[0x12];
    s16 texts[18];
    s16 sprites[24];
    u16 icons[35];
    Rect rects[29];
    u8 unk_498[4];
    void *table;
    u8 unk_4A0[0xA4];
    s32 bar;
    s32 grab_bar;
    s32 grab_touch;
    u8 unk_550[4];
    s32 bar_step;
    u8 unk_558[4];
    s32 moved;
    s32 target;
    s32 scroll;
} Menu;

s32 func_020097d8(void *, Rect *);
u16 func_02009948(void *);
s32 func_0202d998(s32);
s16 func_0204beb4(void *, s16);
s8 *func_020d09dc(s8 *, const char *);
void func_0208e3b8(void *, s16, s32, s16, s16, s16);
void func_0208a600(void *, s32, u16, s16, s16);
void func_0208a3ac();
extern const s16 data_020e16f8[];
extern u8 data_020fdd5a[];
extern s32 data_02102044[];
extern const char data_020f3978[];
extern s32 data_021077c0[];

static inline s32 GetIcon(Menu *self, s32 i) {
    int icon = data_020e16f8[self->icons[i]];

    if (func_0204beb4(self->table, i) == -1) {
        icon = 0x20;
    }
    return icon;
}

/* Width in pixels of the text from start to end (6 per character). */
static inline s32 TextWidth(s8 *start, s8 *end) {
    return (end - start) * 6;
}

s32 func_02047800(Menu *self) {
    switch (self->step) {
        case 0: {
            Rect rect;

            rect.x      = 0x40;
            rect.y      = 0x9F;
            rect.right  = 0xE0;
            rect.bottom = 0xBF;
            if (func_020097d8(data_020fdd5a, &rect) == 0) {
                s32 size = self->bar_step;
                s32 pos  = (s32) (0.5f + (f32) self->bar / (f32) size);
                s32 old  = (s32) (0.5f + (f32) self->grab_bar / (f32) size);

                self->bar = size * pos;
                if (pos != old) {
                    self->target = pos - old;
                    self->step   = 1;
                    self->moved  = 0;
                    self->scroll = 0;
                    if (self->target > 0) {
                        self->direction = 1;
                    } else {
                        self->direction = 2;
                    }
                    self->redraw = 1;
                    func_0208a3ac(data_02102044, 0, 1);
                } else {
                    self->state = 4;
                    self->step  = 0;
                }
            } else {
                self->bar = self->grab_bar + (func_02009948(data_020fdd5a) - self->grab_touch);
                if (self->bar < 0) {
                    self->bar = 0;
                }
                if (self->bar + self->bar_step > 0xA0) {
                    self->bar = 0xA0 - self->bar_step;
                }
            }
            break;
        }
        case 1: {
            s32 delta = self->target * 2;
            int i;

            self->scroll += func_0202d998(delta);
            for (i = 0; i < self->count; i++) {
                self->rects[i].x -= delta;
                self->rects[i].right -= delta;
                if (self->kind == 0) {
                    s16 icon = GetIcon(self, i);

                    if (func_020d09dc(self->text[i], data_020f3978) != 0) {
                        s32 width = TextWidth(&self->text[i][1], func_020d09dc(self->text[i], data_020f3978));

                        func_0208e3b8(data_021077c0, icon, 0, self->sprites[i], self->rects[i].y + 8 + width,
                                      self->rects[i].x - 6);
                    } else {
                        func_0208e3b8(data_021077c0, icon, 0, self->sprites[i], 0xBF, 0);
                    }
                }
                {
                    s16 id = self->texts[i];

                    if (id >= 0) {
                        s32 width = 0;

                        if (func_020d09dc(self->text[i], data_020f3978) != 0) {
                            width = TextWidth(&self->text[i][1], func_020d09dc(self->text[i], data_020f3978));
                        }
                        func_0208a600(data_02102044, 0, id, width + (self->rects[i].y + 8), self->rects[i].x + 6);
                    }
                }
            }
            if (self->scroll >= 0x20) {
                self->scroll = 0;
                if (self->target < 0) {
                    self->moved--;
                    self->first--;
                } else {
                    self->moved++;
                    self->first++;
                }
                if (self->cursor < self->first) {
                    self->cursor = self->first;
                }
                if (self->cursor >= self->first + 5) {
                    self->cursor = self->first + 5;
                }
                self->redraw = 1;
                func_0208a3ac(data_02102044, 0);
                if (self->moved == self->target) {
                    self->direction = 0;
                    self->step      = 0;
                    self->state     = 9;
                }
            }
            break;
        }
    }
    return 0;
}

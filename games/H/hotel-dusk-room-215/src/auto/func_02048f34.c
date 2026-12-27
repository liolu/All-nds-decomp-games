#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 right;
    s32 bottom;
} Rect;
typedef struct {
    s16 x;
    s16 step;
} Layout;
typedef struct {
    s8 kind;
    u8 unk_01[0x5F];
    u16 id;
    u16 icon;
    u8 unk_64[0x1C];
} Item;
typedef struct {
    u8 unk_00[0x2C];
    Item *items;
} Data;
typedef struct {
    u8 unk_000[0xC];
    u8 dirty;
    u8 moving;
    u8 unk_00E[0x30];
    s8 text[14][0x20];
    u8 unk_1FE[4];
    s16 next;
    s16 step;
    s16 wait;
    u8 unk_208[4];
    s16 kind;
    u8 unk_20E[6];
    s16 scroll;
    s16 count;
    s16 cursor;
    s16 slide;
    u8 unk_21C[8];
    s16 state;
    u8 unk_226[4];
    s16 disabled;
    u8 unk_22C[2];
    s16 texts[18];
    s16 sprites[24];
    u16 icons[35];
    Rect rects[29];
    u8 unk_498[4];
    void *table;
} Menu;

s16 func_0204ba04(void *, s16);
s32 func_0204b4a8(Menu *, const s8 *, s32);
s8 *func_020d06b4(s8 *, s32);
void func_0208e2ec(void *, s16, s32, s16, s16, s16);
void func_0208a27c(void *, s32, u16, s16, s16);
void func_0208a028(void *, s32, s32);
void func_0209a0c0();
extern const s16 data_020e135c[];
extern const Layout data_020f3af4[];
extern s8 data_020f3c7c[];
extern s8 data_020f3c8c[];
extern s32 data_02101b44[];
extern s32 data_02107740[];

static inline s32 GetIcon(Menu *self, int i) {
    s32 icon = data_020e135c[self->icons[i]];

    if (func_0204ba04(self->table, i) == -1) {
        icon = 0x20;
    }
    return icon;
}

void func_02048f34(Menu *self) {
    s32 moved = 0;
    s16 x;
    int i;
    s16 y;

    for (i = 0; i < self->count; i++) {
        if (self->texts[i] >= 0) {
            x = self->rects[i].x + 6;
            y = self->rects[i].y + 8;

            if (self->kind == 0) {
                s16 icon = GetIcon(self, i);

                if (func_020d06b4(self->text[i], 0x1F) != 0) {
                    s32 width = func_0204b4a8(self, self->text[i], func_020d06b4(self->text[i], 0x1F) - self->text[i]);

                    func_0208e2ec(data_02107740, icon, 0, self->sprites[i], y + width, x - 12);
                } else {
                    func_0208e2ec(data_02107740, icon, 0, self->sprites[i], 0xBF, 0);
                }
            }
            if (self->kind == 1) {
                y += 0x20;
            }
            func_0209a0c0(data_020f3c7c, i, y, x);
            func_0208a27c(data_02101b44, 0, self->texts[i], y, x);
        }
        func_0209a0c0(data_020f3c8c);
    }
    {
        s32 n = self->count > 5 ? 4 : self->count - 1;

        if (self->rects[self->scroll].x < data_020f3af4[n].x) {
            self->slide = 2;
            moved       = 1;
        } else if (self->rects[self->scroll].x > data_020f3af4[n].x) {
            moved       = 1;
            self->slide = 1;
        } else {
            self->slide = 0;
        }
    }
    {
        s32 n = self->count > 5 ? 4 : self->count - 1;
        s32 x = data_020f3af4[n].x;

        if (self->rects[self->scroll].x < x - 0x20) {
            if (self->scroll < self->count - 5) {
                self->scroll++;
            }
            moved = 1;
        } else if (self->rects[self->scroll].x > x + 0x20) {
            if (self->scroll > 0) {
                self->scroll--;
            }
            moved = 1;
        }
    }
    if (moved) {
        self->dirty = 1;
        func_0208a028(data_02101b44, 0, 1);
    }
}

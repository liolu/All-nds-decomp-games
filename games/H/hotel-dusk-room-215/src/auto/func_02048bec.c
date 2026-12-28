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
s16 func_0204b988(void *, s16);
s8 *func_0204b9f8(void *, s16);
void func_0204b510(Menu *, s8 *, s8 *, s32, s32);
s32 func_020d0408();
void func_020cde70();
void func_020d0424();
void func_0208a3e8();
void func_0208dc80(void *, s16, s32);
s32 func_0208db78(void *, s16, s32, s16, s16, s32, s32);
s32 func_02089d68(void *, s32, s16, s16, s8 *);
extern const s16 data_020e135c[];
extern Data data_020fd940;
extern s32 data_02101b44[];
extern s32 data_02107740[];

static inline s32 GetIcon(Menu *self, int i) {
    s32 icon = data_020e135c[self->icons[i]];

    if (func_0204ba04(self->table, i) == -1) {
        icon = 0x20;
    }
    return icon;
}

void func_02048bec(Menu *self) {
    s32 i;
    s32 left  = 0x38;
    s32 right = 0xD8;
    s32 count = self->count;
    s16 x;
    s16 y;
    s8 *text;
    s32 j;
    s32 icon;

    if (self->slide == 1) {
        right += 0x20;
    } else if (self->slide == 2) {
        left -= 0x20;
    }
    if (self->kind == 0) {
        for (i = 0; i < count + 1; i++, count = self->count) {
            func_0208dc80(data_02107740, GetIcon(self, i), 0);
        }
    }
    j = 0;
    if (count > 0) {
        text = self->text[0];
        do {
            self->texts[j] = -1;
            if (self->rects[j].right > left && self->rects[j].x < right) {
                s8 buf[0x80];
                s32 offset;

                func_020d0408(func_0204b9f8(self->table, j));
                x = self->rects[j].x + 6;
                y = self->rects[j].y + 8;
                func_020cde70(buf, 0, 0x80);
                if (self->kind == 0) {
                    func_0204b510(self, func_0204b9f8(self->table, j), buf, 0x70, 1);
                } else {
                    func_0204b510(self, func_0204b9f8(self->table, j), buf, 0x90, 0);
                }
                if (j == self->cursor) {
                    func_0208a3e8(data_02101b44, 0, 1);
                } else {
                    func_0208a3e8(data_02101b44, 0, 0);
                }
                if (self->kind == 0) {
                    s16 id     = func_0204b988(self->table, j);
                    Item *item = data_020fd940.items;

                    while (1) {
                        if (item->kind == -1) {
                            break;
                        }
                        if (item->id == (u16) id) {
                            self->icons[j] = item->icon;
                            break;
                        }
                        item++;
                    }
                    icon = data_020e135c[self->icons[j]];
                    if (func_0204ba04(self->table, j) == -1) {
                        icon = 0x20;
                    }
                    self->sprites[j] = func_0208db78(data_02107740, icon, 0, y, x - 12, 0x80000000, -1);
                }
                func_020d0424(text, buf);
                offset = self->kind == 0 ? 0x10 : 0;
                if (self->kind == 1) {
                    y += 0x20;
                }
                self->texts[j] = func_02089d68(data_02101b44, 0, y + offset, x, buf);
                func_0208a3e8(data_02101b44, 0, 0);
            }
            j++;
            text += 0x20;
            count = self->count;
        } while (j < count);
    }
}

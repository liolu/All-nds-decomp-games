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
    s8 text[12][0x20];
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

s16 func_0204beb4(void *, s16);
s16 func_0204be38(void *, s16);
const s8 *func_0204bea8(void *, s16);
void func_020ce13c(void *, const void *, u32);
void func_020ce15c(void *, s32, u32);
u32 func_020d06f4(const s8 *);
s8 *func_020d0710(s8 *, const s8 *);
s8 *func_020d0828(s8 *, const s8 *);
void *__memcpy(void *, const void *, u32);
void func_0209a0c8();
void func_0208aaf0();
void func_0208dd4c(void *, s16, s32);
s32 func_0208dc44(void *, s16, s32, s16, s16, s32, s32);
s32 func_0208a12c(void *, s32, s16, s16, s8 *);
extern const s16 data_020e16f8[];
extern Data data_020fde40;
extern const char data_020f3994[];
extern const char data_020f3998[];
extern const char data_020f39a0[];
extern const char data_020f39a4[];
extern s32 data_02102044[];
extern s32 data_021077c0[];

static inline s32 GetIcon(Menu *self, int i) {
    s32 icon = data_020e16f8[self->icons[i]];

    if (func_0204beb4(self->table, i) == -1) {
        icon = 0x20;
    }
    return icon;
}

void func_02048d68(Menu *self) {
    s32 i;
    s32 left  = 0x38;
    s32 right = 0xD8;
    s32 count = self->count;
    s16 x;
    s16 y;
    int j;

    if (self->slide == 1) {
        right += 0x20;
    } else if (self->slide == 2) {
        left -= 0x20;
    }
    if (self->kind == 0) {
        for (i = 0; i < count + 1; i++, count = self->count) {
            func_0208dd4c(data_021077c0, GetIcon(self, i), 0);
        }
    }
    for (j = 0; j < count; j++, count = self->count) {
        self->texts[j] = -1;
        if (self->rects[j].right > left && self->rects[j].x < right) {
            s8 name[0x40];
            s8 line[0x100];
            u32 length;
            s32 prefix;
            s32 small;
            s32 k;
            s32 offset;

            x = self->rects[j].x + 6;
            y = self->rects[j].y + 8;
            func_020ce15c(name, 0, 0x40);
            length = 0;
            if (self->kind == 0) {
                if (func_020d06f4(func_0204bea8(self->table, j)) > 0x12) {
                    length = 0x12;
                } else {
                    length = func_020d06f4(func_0204bea8(self->table, j));
                }
            } else if (self->kind == 3) {
                length = func_020d06f4(func_0204bea8(self->table, j));
            } else if (self->kind == 2 || self->kind == 4 || self->kind == 1) {
                if (func_020d06f4(func_0204bea8(self->table, j)) > 0x16) {
                    length = 0x16;
                } else {
                    length = func_020d06f4(func_0204bea8(self->table, j));
                }
            }
            func_020ce13c(name, func_0204bea8(self->table, j), length);
            prefix = 0;
            if (self->kind != 0 && self->kind != 1) {
                __memcpy(line, data_020f3994, 3);
                prefix = 1;
            } else if (self->kind == 0) {
                __memcpy(line, data_020f3998, 5);
                prefix = 1;
            }
            if (prefix) {
                func_020d0828(line, name);
            } else {
                func_020d0710(line, name);
            }
            if (self->kind == 0) {
                if (func_020d06f4(func_0204bea8(self->table, j)) > 0x12) {
                    __memcpy(&line[0x14], data_020f39a0, 3);
                }
            } else if (self->kind == 2 || self->kind == 1 || self->kind == 4) {
                if (func_020d06f4(func_0204bea8(self->table, j)) >= 0x16) {
                    __memcpy(&line[0x16], data_020f39a0, 3);
                }
            }
            if (j == self->cursor) {
                func_0208aaf0(data_02102044, 0, 1);
            } else {
                func_0208aaf0(data_02102044, 0, 0);
            }
            small = 0;
            for (k = 0; k < (s32) func_020d06f4(name); k++) {
                if (name[k] & 0x80) {
                    k++;
                } else if (name[k] == '@') {
                    small = 1;
                }
            }
            if (small) {
                x -= 6;
            }
            if (self->kind == 0) {
                u16 id     = func_0204be38(self->table, j);
                Item *item = data_020fde40.items;
                s32 found  = 0;

                while (1) {
                    if (item->kind == -1) {
                        break;
                    }
                    if (item->id == id) {
                        found = 1;
                        break;
                    }
                    item++;
                }
                if (found) {
                    self->icons[j] = item->icon;
                }
                self->sprites[j] = func_0208dc44(data_021077c0, GetIcon(self, j), 0, y, x - 12, 0x80000000, -1);
            }
            func_0209a0c8(data_020f39a4, y, x, line);
            func_020d0710(self->text[j], line);
            offset = self->kind == 0 ? 6 : 0;
            if (self->kind == 1) {
                y += 0x20;
            }
            self->texts[j] = func_0208a12c(data_02102044, 0, y + offset, x, line);
            func_0208aaf0(data_02102044, 0, 0);
        }
    }
}

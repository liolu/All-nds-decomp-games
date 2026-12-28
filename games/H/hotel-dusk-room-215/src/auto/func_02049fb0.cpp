#include "m2c.h"

extern "C" {
struct Item {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
    Item &operator=(const Item &other) {
        x = other.x;
        y = other.y;
        w = other.w;
        z = other.z;
        return *this;
    }
    Item() {}
    ~Item() {}
    Item(s32 a, s32 b, s32 c, s32 d) {
        x = a;
        y = b;
        z = c;
        w = d;
    }
    Item(const Item &other) {
        x = other.x;
        y = other.y;
        w = other.w;
        z = other.z;
    }
};
struct Entry {
    Item value;
    f32 key;
};
struct List {
    Entry *entries;
    s32 capacity;
    s32 count;
};
struct Layout {
    s16 x;
    s16 step;
};
struct Rect {
    s32 x;
    s32 y;
    s32 right;
    s32 bottom;
};
struct Tables {
    u8 unk_00[0xAC];
    Layout layouts[5];
};
struct Menu {
    u8 unk_000[0xC];
    u8 redraw;
    u8 unk_00D;
    u8 loaded[0x30];
    s8 text[14][0x20];
    u8 unk_1FE[4];
    s16 state;
    s16 step;
    s16 unk_206;
    s16 wait;
    u8 unk_20A[2];
    s16 kind;
    u8 unk_20E[6];
    s16 first;
    s16 count;
    s16 cursor;
    s16 direction;
    u8 unk_21C[8];
    s16 mode;
    s16 unk_226;
    s16 inserted;
    s16 waiting;
    s16 removed;
    s16 texts[18];
    s16 sprites[24];
    u16 icons[35];
    Item rects[16];
    List curves[17];
    u8 unk_494[8];
    void *table;
    u8 unk_4A0[0xA4];
    s32 bar;
    u8 unk_548[8];
    s32 pages;
    s32 bar_width;
};

void func_020dbb5c(void *, s32, s32, void (*)(void *));
Entry *func_020db908(s32, s32, s32, void (*)(void *), void (*)(void *));
void func_02044ebc(void *);
void func_02048194(void *);
void func_02048198(List *self, const Item &value, f32 key);
void func_020482f0(Item *, const Item *, const Item *);
void func_02048334(Item *, const Item *, f32);
void func_020483a8(Item *, const Item *, const Item *);
void func_0209a0c0(...);
s16 func_0204ba04(void *, s16);
s32 func_0204b4a8(Menu *, const s8 *, s32);
s8 *func_020d06b4(s8 *, s32);
void func_0208e2ec(void *, s16, s32, s16, s16, s16);
void func_0208a27c(void *, s32, u16, s16, s16);
void func_02089ed4(void *, u16, s32);
void func_0204b864(void *, s16);
s16 func_0204b944(void *, s16);
void func_0208a028(void *, s32, s32);
void func_0208dc80(void *, s16, s32);
s32 func_02007904(void *);
extern Layout data_020f3af4[];
extern Tables data_020f3a48;
extern s32 data_020fda08[];
extern const s16 data_020e135c[];
extern s32 data_02101b44[];
extern s32 data_02107740[];

static inline void List_Reset(List *list) {
    func_020dbb5c(list->entries, 0x14, 8, func_02044ebc);
    list->entries  = 0;
    list->capacity = 0;
    list->count    = 0;
}

static inline void List_Alloc(List *list, s32 capacity) {
    List_Reset(list);
    list->entries  = func_020db908(capacity, 0x14, 8, func_02048194, func_02044ebc);
    list->capacity = capacity;
}

static inline void Blend(Item *out, const List *list, Entry *entries, s32 index, const f32 &ratio) {
    Item base;
    Item next;
    Item delta;
    Item scaled;
    Item result;

    base = entries[index].value;
    next = list->entries[index + 1].value;
    func_020482f0(&delta, &next, &base);
    func_02048334(&scaled, &delta, ratio);
    func_020483a8(&result, &scaled, &base);
    *out = result;
}

static inline void List_Add(List *list, const Rect &value, f32 key) {
    func_02048198(list, Item(value.x, value.y, value.right, value.bottom), key);
}

static inline s32 GetX(s16 kind, s32 i) {
    return data_020f3af4[kind].x + i * data_020f3af4[kind].step;
}

static inline s32 GetIcon(Menu *self, int i) {
    s32 icon = data_020e135c[self->icons[i]];

    if (func_0204ba04(self->table, i) == -1) {
        icon = 0x20;
    }
    return icon;
}

void func_02049fb0(Menu *self) {
    f32 key1;
    f32 key;
    int low;
    int high;
    int index;
    s32 width;
    int k;
    s32 id;
    s16 icon;
    s32 mid;
    int shown;
    s32 i;
    f32 key0;
    f32 ratio;
    s32 count;
    Entry *entries;
    f32 last;

    switch (self->step) {
        case 0:
            if (self->removed < 5) {
                func_02089ed4(data_02101b44, self->texts[self->removed], 0);
            }
            self->step = 1;
            id         = data_020e135c[self->icons[self->removed]];
            if (func_0204ba04(self->table, self->removed) == -1) {
                id = 0x20;
            }
            func_0208e2ec(data_02107740, id, 0, self->sprites[self->removed], 0xBF, 0);
            return;
        case 1: {
            s32 done = 0;

            self->rects[self->removed].w -= 8;
            if (self->rects[self->removed].w <= self->rects[self->removed].y) {
                self->loaded[self->removed] = 0;
                func_0204b864(self->table, self->removed);
                self->count--;
                self->pages     = 0;
                self->bar_width = (s32) (160.0f / (f32) (self->pages + 1));
                self->bar       = 0;
                done            = 1;
            }
            if (!done) {
                return;
            }
            for (i = 0; i < self->count; i++) {
                s32 slot = i;
                s32 shift;
                s32 total;
                s32 x;
                s32 y;

                if (i >= self->removed) {
                    slot = i + 1;
                }
                if (self->inserted != -1 && i >= self->inserted - 1) {
                    slot--;
                }
                shift = 0;
                if (self->waiting > 0) {
                    shift = 1;
                }
                total = self->count + 1 > 5 ? 5 : self->count;
                y     = func_0204b944(self->table, i) == 1 ? 0xC0 : 0x10;
                Item rect;
                rect.y           = y;
                rect.w           = y + 0xA0;
                self->rects[i].y = rect.y;
                self->rects[i].w = rect.w;
                total -= shift;
                x                = data_020f3af4[total].x + slot * data_020f3af4[total].step;
                rect.x           = x;
                rect.z           = x + 0x20;
                self->rects[i].x = rect.x;
                self->rects[i].z = rect.z;
            }
            self->step                  = 3;
            self->loaded[self->removed] = 1;
            return;
        }
        case 3:
            for (k = 0; k < self->count; k++) {

                Rect rect;
                shown = self->count > 5 ? 4 : self->count - 1;

                List_Alloc(&self->curves[k], 5);
                rect.x      = self->rects[k].x;
                rect.y      = self->rects[k].y;
                rect.bottom = self->rects[k].w;
                rect.right  = self->rects[k].z;
                List_Add(&self->curves[k], rect, 0.0f);
                rect.x     = (rect.x + GetX(shown, k)) >> 1;
                rect.right = rect.x + 0x20;
                List_Add(&self->curves[k], rect, 2.0f);
                rect.x     = (rect.x + GetX(shown, k)) >> 1;
                rect.right = rect.x + 0x20;
                List_Add(&self->curves[k], rect, 4.0f);
                rect.x     = (rect.x + GetX(shown, k)) >> 1;
                rect.right = rect.x + 0x20;
                List_Add(&self->curves[k], rect, 6.0f);
                rect.x     = GetX(shown, k);
                rect.right = rect.x + 0x20;
                List_Add(&self->curves[k], rect, 8.0f);
            }
            self->step      = 4;
            self->direction = 1;
            return;
        case 4:
            self->redraw = 1;
            func_0208a028(data_02101b44, 0, 1);
            for (s32 j = 0; j < self->count; j++) {
                func_0208dc80(data_02107740, GetIcon(self, j), 0);
            }
            self->step = 5;
            return;
        case 5:
            if ((s16) func_02007904(data_020fda08) != 0) {
                return;
            }
            ((u8 *) self)[0x2A1] = 1;
            for (i = 0; i < self->count; i++) {
                if (func_0204b944(self->table, i) != 1) {
                    key     = (f32) self->wait;
                    entries = self->curves[i].entries;
                    if (entries != 0) {
                        count = self->curves[i].count;
                        if (count > 0) {
                            last = entries[count - 1].key;
                            if (key <= entries[0].key) {
                                self->rects[i] = entries[0].value;
                            } else if (key >= last) {
                                self->rects[i] = entries[(u32) (count - 1)].value;
                            } else {
                                if (count <= 0) {
                                    index = 0;
                                } else {
                                    high = count - 1;
                                    low  = 0;
                                    if (key >= entries[high].key) {
                                        index = count;
                                    } else {
                                        while (low + 1 < high) {
                                            mid = (low + high) >> 1;
                                            if (!(key < entries[mid].key)) {
                                                low = mid;
                                            } else {
                                                high = mid;
                                            }
                                        }
                                        index = low;
                                    }
                                }
                                key0 = entries[index].key;
                                key1 = entries[index + 1].key;
                                key -= key0;
                                ratio = key / (key1 - key0);
                                Blend(&self->rects[i], &self->curves[i], entries, index, ratio);
                            }
                        }
                    }
                    if (self->kind == 0) {
                        icon = GetIcon(self, i);

                        if (func_020d06b4(self->text[i], 0x1F) != 0) {
                            s32 length = func_020d06b4(self->text[i], 0x1F) - self->text[i];

                            width = func_0204b4a8(self, self->text[i], length);

                            func_0208e2ec(data_02107740, icon, 0, self->sprites[i], width + (self->rects[i].y + 8),
                                          self->rects[i].x - 6);
                        } else {
                            func_0208e2ec(data_02107740, icon, 0, self->sprites[i], 0xBF, 0);
                        }
                    }
                    if (self->texts[i] >= 0) {
                        func_0208a27c(data_02101b44, 0, self->texts[i], (self->kind == 0 ? 0x1C : 0) + (self->rects[i].y + 8),
                                      self->rects[i].x + 6);
                    }
                }
            }
            self->wait++;
            if (self->wait <= 8) {
                return;
            }
            ((u8 *) self)[0x2A1] = 0;
            for (s32 j = 0; j < self->count; j++) {
                List_Reset(&self->curves[j]);
            }
            self->wait = 0;
            self->step = 6;
            return;
        case 6:
            if (self->mode == 1) {
                self->state = 4;
                self->step  = 0;
                return;
            }
            if (self->mode != 2) {
                return;
            }
            self->redraw = 1;
            func_0208a028(data_02101b44, 0, 1);
            self->removed = -1;
            self->unk_226 = 1;
            self->step    = 0;
            for (s32 j = 0; j < self->count; j++) {
                if (self->count == 5) {
                    s32 y = func_0204b944(self->table, j) == 1 ? 0xC0 : 0x10;

                    self->rects[j].y = y;
                    self->rects[j].w = self->rects[j].y + 0xA0;
                    self->rects[j].x = data_020f3a48.layouts[4].x + j * data_020f3a48.layouts[4].step;
                    self->rects[j].z = self->rects[j].x + 0x20;
                }
            }
            break;
    }
}
}
